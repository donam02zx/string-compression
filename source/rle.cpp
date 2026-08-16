// rle.cpp — owner: Thanh vien 1
// TODO: implement real Run-Length Encoding here.
// This stub currently just copies the file so the whole project builds and
// links end-to-end from day 1. Replace the body of compress()/decompress()
// with your real algorithm on branch feature/rle. Do NOT change the function
// signatures in compression.h without telling the team.

#include "compression.h"
#include <fstream>
#include <chrono>

namespace rle {

CompressionStats compress(const std::string& inputPath, const std::string& outputPath) {
    auto start = std::chrono::high_resolution_clock::now();

    // TODO: replace with real RLE compression (e.g. AAAAA -> 5A)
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

    // TODO: replace with real RLE decompression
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

} // namespace rle
