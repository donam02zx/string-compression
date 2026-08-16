STRING COMPRESSION - CLI TOOL
CSC10004 - Summer 2026
==============================

[Owner: Thanh vien 3 - please expand this file with final install/usage
instructions before submission. This is a starter draft.]

1. BUILD
--------
Requires g++ with C++17 support. From the source/ folder, run:

    g++ main.cpp rle.cpp huffman.cpp lzw.cpp -o compressor -std=c++17

This produces an executable named "compressor" (or "compressor.exe" on
Windows).

2. USAGE
--------
    compressor -a [algorithm] -m [mode] -i [input_file] -o [output_file]

    -a [algorithm]    rle | huff | lzw
    -m [mode]         c (compress) | d (decompress)
    -i [input_file]   path to the source file
    -o [output_file]  path to the resulting file

Example:
    compressor -a rle -m c -i sample.txt -o sample.rle
    compressor -a rle -m d -i sample.rle -o sample_restored.txt

3. PROJECT STRUCTURE
---------------------
    source/
        main.cpp        CLI argument parsing + performance summary output
        compression.h   shared interface (rle/huffman/lzw namespaces)
        rle.cpp         RLE compress/decompress
        huffman.cpp     Huffman compress/decompress
        lzw.cpp         LZW compress/decompress
        readme.txt      this file
        tests/          test cases (see tests/README.md)

4. TESTS
--------
See tests/ folder for correctness test cases (round-trip compress then
decompress should reproduce the original file byte-for-byte).

TODO before submission:
- [ ] Fill in real build/run examples with actual output
- [ ] Document any known limitations
- [ ] Double-check this matches exactly what is shown in the demo video
