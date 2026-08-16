// main.cpp — CLI framework (owner: Thanh vien 1)
// Usage: compressor[.exe] -a [rle|huff|lzw] -m [c|d] -i [input_file] -o [output_file]
//
// This file is DONE / stable: it parses args, dispatches to the right algorithm
// namespace (see compression.h), and prints the required performance summary.
// RLE/Huffman/LZW owners should NOT need to touch this file — just implement your
// namespace's compress()/decompress() in your own .cpp file.

#include "compression.h"
#include <iostream>
#include <string>
#include <unordered_map>
#include <iomanip>

namespace {

struct Args {
    std::string algorithm; // rle | huff | lzw
    std::string mode;      // c | d
    std::string inputPath;
    std::string outputPath;
};

bool parseArgs(int argc, char* argv[], Args& out) {
    std::unordered_map<std::string, std::string> flags;
    for (int i = 1; i + 1 < argc; i += 2) {
        flags[argv[i]] = argv[i + 1];
    }
    if (!flags.count("-a") || !flags.count("-m") || !flags.count("-i") || !flags.count("-o")) {
        std::cerr << "Usage: compressor -a [rle|huff|lzw] -m [c|d] -i [input_file] -o [output_file]\n";
        return false;
    }
    out.algorithm = flags["-a"];
    out.mode = flags["-m"];
    out.inputPath = flags["-i"];
    out.outputPath = flags["-o"];
    return true;
}

CompressionStats run(const Args& args, bool& ok) {
    ok = true;
    if (args.algorithm == "rle") {
        return args.mode == "c" ? rle::compress(args.inputPath, args.outputPath)
                                 : rle::decompress(args.inputPath, args.outputPath);
    }
    if (args.algorithm == "huff") {
        return args.mode == "c" ? huffman::compress(args.inputPath, args.outputPath)
                                 : huffman::decompress(args.inputPath, args.outputPath);
    }
    if (args.algorithm == "lzw") {
        return args.mode == "c" ? lzw::compress(args.inputPath, args.outputPath)
                                 : lzw::decompress(args.inputPath, args.outputPath);
    }
    ok = false;
    return {};
}

std::string algoDisplayName(const std::string& a) {
    if (a == "rle") return "RLE";
    if (a == "huff") return "Huffman";
    if (a == "lzw") return "LZW";
    return a;
}

} // namespace

int main(int argc, char* argv[]) {
    Args args;
    if (!parseArgs(argc, argv, args)) {
        return 1;
    }
    if (args.mode != "c" && args.mode != "d") {
        std::cerr << "Error: -m must be 'c' (compress) or 'd' (decompress)\n";
        return 1;
    }

    bool ok = false;
    CompressionStats stats = run(args, ok);
    if (!ok) {
        std::cerr << "Error: unknown algorithm '" << args.algorithm << "'. Use rle, huff, or lzw.\n";
        return 1;
    }

    double ratio = stats.compressedSize > 0
        ? static_cast<double>(stats.originalSize) / static_cast<double>(stats.compressedSize)
        : 0.0;
    double savings = stats.originalSize > 0
        ? 1.0 - (static_cast<double>(stats.compressedSize) / static_cast<double>(stats.originalSize))
        : 0.0;

    std::cout << (args.mode == "c" ? "Compression complete." : "Decompression complete.") << "\n";
    std::cout << "--------------------------------\n";
    std::cout << "Algorithm: " << algoDisplayName(args.algorithm) << "\n";
    std::cout << "Execution Time: " << std::fixed << std::setprecision(2) << stats.executionTimeMs << " ms\n";
    std::cout << "Original Size: " << stats.originalSize << " bytes\n";
    std::cout << "Compressed Size: " << stats.compressedSize << " bytes\n";
    std::cout << "Compression Ratio: " << std::fixed << std::setprecision(2) << ratio << "\n";
    std::cout << "Space Savings: " << std::fixed << std::setprecision(1) << (savings * 100.0) << "%\n";

    return 0;
}
