# String Compression — CSC10004 Group Project

CLI tool that compresses/decompresses files using RLE, Huffman Coding, and LZW.

## Team

| Member | Coding | Report |
|---|---|---|
| Thanh vien 1 | CLI framework + RLE | Problem Statement, RLE Algorithm Analysis |
| Thanh vien 2 | Huffman | Benchmarking (Scenario 1 & 2), Huffman Algorithm Analysis, Experimental Results, References, Acknowledgment |
| Thanh vien 3 | LZW | LZW Algorithm Analysis, readme.txt, tests/, video demo, report assembly |

(Update this table with real names/IDs before submission — it must also
appear as a table in Report.pdf per the assignment's Section 3.1.)

## Build

```
cd source
g++ main.cpp rle.cpp huffman.cpp lzw.cpp -o compressor -std=c++17
```

Must build clean with this exact command (grader uses it) — no non-standard
libraries allowed.

## Git workflow

- `main` must always build with the command above. Never push broken code
  directly to `main`.
- Each person works on their own branch:
  - `feature/cli-framework` (main.cpp, compression.h)
  - `feature/rle`
  - `feature/huffman`
  - `feature/lzw`
  - `feature/tests`, `feature/report`, etc. as needed
- Open a Pull Request into `main` instead of pushing directly, even in a
  small team — makes it easy to review and keeps `main` safe.
- Merge early and often (after finishing a working chunk), not all at once
  at the end. After every merge into `main`, rebuild with the exact g++
  command above to confirm nothing broke.
- Each algorithm lives in its own file (`rle.cpp`, `huffman.cpp`, `lzw.cpp`)
  implementing the shared interface in `compression.h` — this avoids merge
  conflicts between teammates. Do not change `compression.h` function
  signatures without agreement from the whole team.
- Do not commit large benchmark files (see `.gitignore`) — only small
  correctness test cases go in `source/tests/`.

## Status

Skeleton in place: CLI framework (`main.cpp`) parses args and prints the
performance summary; `rle.cpp` / `huffman.cpp` / `lzw.cpp` are stubs (they
currently just copy the file) so the whole project builds end-to-end from
day one. Replace each stub with the real algorithm on your feature branch.
