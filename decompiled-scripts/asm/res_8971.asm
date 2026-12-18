; G-NOME script resource #8971 (script ordinal 2029)
; script-image virtual address (relative): 0x000D5BFC  size: 0x9E (158 bytes)
; file offset: 0x000EF2B1   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 158/158

  0000: 5b 00 52 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_0D5C4E (else fallthrough; alternate target L_0D5C12)
L_0D5C12:
  0016: af 00 24 00 00 00 01 54 01 00 00 01 00 23 00 00 01 02 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8960, 2, 1000)
  003A: af 00 12 00 00 00 04 a4 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2468] = 1
  004C: 68 00 52 00 00 00                          JMP            ; goto L_0D5C9A
L_0D5C4E:
  0052: 5b 00 4c 00 00 00 16 00 00 00 02 fe 13 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 3) goto L_0D5C9A (else fallthrough; alternate target L_0D5C64)
L_0D5C64:
  0068: af 00 24 00 00 00 01 54 01 00 00 01 00 23 00 00 01 05 00 00 00 01 b8 0b 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8960, 5, 3000)
  008C: af 00 12 00 00 00 04 a4 09 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2468] = 4
