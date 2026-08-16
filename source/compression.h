// compression.h
// Shared interface that ALL THREE algorithm modules (RLE, Huffman, LZW) must implement.
// Do NOT change these function signatures without agreement from the whole team —
// main.cpp (CLI framework) depends on this exact interface to dispatch -a rle/huff/lzw.
//
// Each .cpp file below implements one namespace. Keep algorithm logic self-contained
// inside its own namespace/file to avoid merge conflicts between teammates.

#pragma once
#include <string>
#include <cstddef>

// Stats returned by every compress()/decompress() call.
// main.cpp uses this to print the required performance summary
// (Execution Time, Original Size, Compressed Size, Compression Ratio, Space Savings).
struct CompressionStats {
    std::size_t originalSize = 0;   // bytes, size of the "uncompressed" side
    std::size_t compressedSize = 0; // bytes, size of the "compressed" side
    double executionTimeMs = 0.0;   // time of the core algorithm only (exclude file I/O if possible)
};

namespace rle {
    // Reads inputPath (ASCII text), writes compressed bytes to outputPath.
    CompressionStats compress(const std::string& inputPath, const std::string& outputPath);
    // Reads inputPath (compressed bytes), writes decompressed text to outputPath.
    CompressionStats decompress(const std::string& inputPath, const std::string& outputPath);
}

namespace huffman {
    CompressionStats compress(const std::string& inputPath, const std::string& outputPath);
    CompressionStats decompress(const std::string& inputPath, const std::string& outputPath);
}

namespace lzw {
    CompressionStats compress(const std::string& inputPath, const std::string& outputPath);
    CompressionStats decompress(const std::string& inputPath, const std::string& outputPath);
}
