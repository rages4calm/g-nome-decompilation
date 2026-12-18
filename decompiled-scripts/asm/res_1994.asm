; G-NOME script resource #1994 (script ordinal 491)
; script-image virtual address (relative): 0x00024FFE  size: 0x168 (360 bytes)
; file offset: 0x0003E6B3   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 360/360

  0000: af 00 1a 00 00 00 01 50 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_336(1)
  001A: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 113)
  0040: af 00 18 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 00 02 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] / 512
  0058: af 00 1e 00 00 00 04 00 14 00 00 02 fe 13 00 00 01 00 02 00 00 16 01 40 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[0] % 512 / 64
  0076: af 00 1e 00 00 00 04 01 14 00 00 02 fe 13 00 00 01 40 00 00 00 16 01 08 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[0] % 64 / 8
  0094: af 00 18 00 00 00 04 02 14 00 00 02 fe 13 00 00 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[0] % 8
  00AC: af 00 1e 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 01 00 00 00 12 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = (l[1] + 1) % 8
  00CA: af 00 36 00 00 00 04 fe 13 00 00 02 ff 13 00 00 01 00 02 00 00 14 02 00 14 00 00 01 40 00 00 00 14 12 02 01 14 00 00 01 08 00 00 00 14 12 02 02 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[1] * 512 + l[2] * 64 + l[3] * 8 + l[4]
  0100: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_025126 (else fallthrough; alternate target L_025114)
L_025114:
  0116: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_025126:
  0128: af 00 20 00 00 00 01 99 01 00 00 02 cd 03 00 00 02 fe 13 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(g[973], l[0])
  0148: af 00 20 00 00 00 01 6a 03 00 00 02 cd 03 00 00 01 1a 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(g[973], 26)
