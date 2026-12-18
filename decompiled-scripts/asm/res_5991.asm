; G-NOME script resource #5991 (script ordinal 1393)
; script-image virtual address (relative): 0x0007D168  size: 0xE2 (226 bytes)
; file offset: 0x0009681D   chunk: 5   fileIndex: 0
; instructions: 12  tables: 0  covered: 226/226

  0000: 5b 00 12 00 00 00 10 00 00 00 02 3f 09 00 00 00
        ; IF_EXPR  ; if !(g[2367]) goto L_07D17A (else fallthrough; alternate target L_07D178)
L_07D178:
  0010: a2 00                                      RETURN         ; halt / return
L_07D17A:
  0012: 5b 00 80 00 00 00 2a 00 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 02 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(script_2081(g[973], 54) == l[0]) goto L_07D1FA (else fallthrough; alternate target L_07D1A4)
L_07D1A4:
  003C: 5b 00 36 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07D1DA (else fallthrough; alternate target L_07D1B4)
L_07D1B4:
  004C: af 00 20 00 00 00 01 c6 08 00 00 01 e8 03 00 00 01 01 00 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(1000, -1)
  006C: 68 00 20 00 00 00                          JMP            ; goto L_07D1F4
L_07D1DA:
  0072: af 00 1a 00 00 00 01 c9 08 00 00 01 e8 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(1000)
L_07D1F4:
  008C: 68 00 56 00 00 00                          JMP            ; goto L_07D24A
L_07D1FA:
  0092: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07D22A (else fallthrough; alternate target L_07D20A)
L_07D20A:
  00A2: af 00 1a 00 00 00 01 c9 08 00 00 01 e8 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(1000)
  00BC: 68 00 26 00 00 00                          JMP            ; goto L_07D24A
L_07D22A:
  00C2: af 00 20 00 00 00 01 c6 08 00 00 01 e8 03 00 00 01 01 00 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(1000, -1)
