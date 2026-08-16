// huffman.cpp — owner: Thanh vien 2
// TODO: implement real Huffman Coding here (build frequency table, min-heap,
// tree, prefix codes; remember to persist enough metadata in the compressed
// file — e.g. the code table or the tree itself — so decompress() can rebuild
// the exact original bytes). This stub just copies the file so the project
// builds end-to-end from day 1. Work on branch feature/huffman.
// Do NOT change the function signatures in compression.h without telling the team.

#include "compression.h"
#include <fstream>
#include <chrono>

namespace huffman {

CompressionStats compress(const std::string& inputPath, const std::string& outputPath) {
    auto start = std::chrono::high_resolution_clock::now();

    // TODO: replace with real Huffman compression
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

    // TODO: replace with real Huffman decompression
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

} // namespace huffman
