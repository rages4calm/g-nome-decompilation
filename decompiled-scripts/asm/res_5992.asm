; G-NOME script resource #5992 (script ordinal 1394)
; script-image virtual address (relative): 0x0007D24A  size: 0xF8 (248 bytes)
; file offset: 0x000968FF   chunk: 5   fileIndex: 0
; instructions: 13  tables: 0  covered: 248/248

  0000: 5b 00 12 00 00 00 10 00 00 00 02 3f 09 00 00 00
        ; IF_EXPR  ; if !(g[2367]) goto L_07D25C (else fallthrough; alternate target L_07D25A)
L_07D25A:
  0010: a2 00                                      RETURN         ; halt / return
L_07D25C:
  0012: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  003C: 5b 00 6c 00 00 00 16 00 00 00 02 00 14 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[973]) goto L_07D2F2 (else fallthrough; alternate target L_07D29C)
L_07D29C:
  0052: 5b 00 36 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07D2D2 (else fallthrough; alternate target L_07D2AC)
L_07D2AC:
  0062: af 00 20 00 00 00 01 c6 08 00 00 01 e8 03 00 00 01 01 00 00 00 0f 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(1000, -1)
  0082: 68 00 20 00 00 00                          JMP            ; goto L_07D2EC
L_07D2D2:
  0088: af 00 1a 00 00 00 01 c9 08 00 00 01 e8 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(1000)
L_07D2EC:
  00A2: 68 00 56 00 00 00                          JMP            ; goto L_07D342
L_07D2F2:
  00A8: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07D322 (else fallthrough; alternate target L_07D302)
L_07D302:
  00B8: af 00 1a 00 00 00 01 c9 08 00 00 01 e8 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(1000)
  00D2: 68 00 26 00 00 00                          JMP            ; goto L_07D342
L_07D322:
  00D8: af 00 20 00 00 00 01 c6 08 00 00 01 e8 03 00 00 01 01 00 00 00 0f 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(1000, -1)
