; G-NOME script resource #1238 (script ordinal 247)
; script-image virtual address (relative): 0x00012D04  size: 0x8C (140 bytes)
; file offset: 0x0002C3B9   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 140/140

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 62 00 00 00 16 00 00 00 02 00 14 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[973]) goto L_012D90 (else fallthrough; alternate target L_012D44)
L_012D44:
  0040: 5b 00 32 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_012D76 (else fallthrough; alternate target L_012D56)
L_012D56:
  0052: af 00 1a 00 00 00 01 d1 04 00 00 01 00 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1233(0)
  006C: 68 00 20 00 00 00                          JMP            ; goto L_012D90
L_012D76:
  0072: af 00 1a 00 00 00 01 d1 04 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1233(g[973])
