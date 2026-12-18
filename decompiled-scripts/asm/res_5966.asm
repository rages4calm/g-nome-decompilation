; G-NOME script resource #5966 (script ordinal 1369)
; script-image virtual address (relative): 0x0007B5E4  size: 0xE4 (228 bytes)
; file offset: 0x00094C99   chunk: 5   fileIndex: 0
; instructions: 6  tables: 0  covered: 228/228

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 b0 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07B6C8 (else fallthrough; alternate target L_07B628)
L_07B628:
  0044: af 00 1c 00 00 00 04 ff 13 00 00 01 15 02 00 00 0d 02 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = NetDPGetIndx()
  0060: af 00 1c 00 00 00 04 00 14 00 00 01 16 02 00 00 0d 03 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = NetDPGetType()
  007C: af 00 34 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 04 00 00 00 00 00 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  00B0: af 00 34 00 00 00 01 8f 06 00 00 02 fe 13 00 00 02 01 14 00 00 02 00 14 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 0e 04 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1679(l[0], l[3], l[2], l[1], 1, 0)
