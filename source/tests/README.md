# Test cases

Owner: Thanh vien 3

Purpose: **correctness** tests, not benchmark data. Each test should verify
that `compress` followed by `decompress` reproduces the original file
byte-for-byte (lossless round-trip), for every algorithm (rle/huff/lzw).

Suggested cases to include here (keep files small, a few KB at most —
large benchmark files for Scenario 1/2 belong in a separate, gitignored
folder, not here):

- `empty.txt` — empty file
- `single_char.txt` — one character
- `all_same.txt` — e.g. `AAAAAAAAAA` (best case for RLE)
- `no_repeats.txt` — e.g. `ABCDEFG` (worst case for RLE — should NOT shrink)
- `mixed_case.txt` — normal short English sentence
- `special_chars.txt` — punctuation, digits, spaces mixed in

For each file, the plan is to run, for every algorithm:

```
compressor -a <algo> -m c -i tests/<file> -o /tmp/out.<algo>
compressor -a <algo> -m d -i /tmp/out.<algo> -o /tmp/restored.txt
diff tests/<file> /tmp/restored.txt   # must be identical
```

TODO: turn this into a small shell/python script that loops over all files x
all algorithms and reports PASS/FAIL, so it can also be shown quickly in the
demo video.
