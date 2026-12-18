; G-NOME script resource #9025 (script ordinal 2057)
; script-image virtual address (relative): 0x000D9AD0  size: 0x158 (344 bytes)
; file offset: 0x000F3185   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 344/344

  0000: 5b 00 58 01 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[973]) goto L_0D9C28 (else fallthrough; alternate target L_0D9AE6)
L_0D9AE6:
  0016: 5b 00 9c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 115) == 0) goto L_0D9B82 (else fallthrough; alternate target L_0D9B10)
L_0D9B10:
  0040: af 00 12 00 00 00 04 ac 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2476] = 1
  0052: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 05 00 00 00 01 e8 03 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 5, 1000)
  0076: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 cd 03 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], g[973], 4)
  009A: af 00 12 00 00 00 04 db 03 00 00 01 44 23 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 9028
  00AC: 68 00 ac 00 00 00                          JMP            ; goto L_0D9C28
L_0D9B82:
  00B2: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 113)
  00D8: af 00 38 00 00 00 01 9a 01 00 00 01 73 00 00 00 01 03 00 00 00 01 99 00 00 00 01 01 00 00 00 01 a0 0f 00 00 0d 03 00 00 00 02 00 00 00 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_410(115, 3, RANDOM_RANGE(1, 4000))
  0110: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 71 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 113, l[2])
  0134: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 cd 03 00 00 01 04 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], g[973], 4)
