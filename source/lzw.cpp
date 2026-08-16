// lzw.cpp — owner: Thanh vien 3
// TODO: implement real Lempel-Ziv-Welch here (dynamic dictionary starting from
// the base alphabet, growing as new substrings are read). This stub just
// copies the file so the project builds end-to-end from day 1.
// Work on branch feature/lzw.
// Do NOT change the function signatures in compression.h without telling the team.

#include "compression.h"
#include <fstream>
#include <chrono>

namespace lzw {

CompressionStats compress(const std::string& inputPath, const std::string& outputPath) {
    auto start = std::chrono::high_resolution_clock::now();

    // TODO: replace with real LZW compression
    std::ifstream in(inputPath, std::ios::binary);
    std::ofstream out(outputPath, std::ios::binary);
    out << in.rdbuf();

    auto end = std::chrono::high_resolution_clock::now();

    CompressionStats stats;
    in.clear(); in.seekg(0, std::ios::end);
    stats.originalSize = static_cast<std::size_t>(in.tellg());
    stats.compressedSize = stats.originalSize; // TODO: real compressed size
    stats.executionTimeMs = std::chrono::duration<double, std::milli>(end - start).count();
    return stats;
}

CompressionStats decompress(const std::string& inputPath, const std::string& outputPath) {
    auto start = std::chrono::high_resolution_clock::now();

    // TODO: replace with real LZW decompression
    std::ifstream in(inputPath, std::ios::binary);
    std::ofstream out(outputPath, std::ios::binary);
    out << in.rdbuf();

    auto end = std::chrono::high_resolution_clock::now();

    CompressionStats stats;
    in.clear(); in.seekg(0, std::ios::end);
    stats.compressedSize = static_cast<std::size_t>(in.tellg());
    stats.originalSize = stats.compressedSize; // TODO: real original size
    stats.executionTimeMs = std::chrono::duration<double, std::milli>(end - start).count();
    return stats;
}

} // namespace lzw
