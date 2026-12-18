; G-NOME script resource #1754 (script ordinal 369)
; script-image virtual address (relative): 0x0001F5BC  size: 0xD4 (212 bytes)
; file offset: 0x00038C71   chunk: 1   fileIndex: 0
; instructions: 9  tables: 1  covered: 212/212
; embedded 0xdc table: 3 x 12 bytes at 0x0001F66C..0x0001F690 (owner L_01F5F6)

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 aa 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01F690 (else fallthrough; alternate target L_01F5F6)
L_01F5F6:
  003A: db 00 16 00 00 00 76 00 00 00 9a 00 00 00 03 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x1f66c; default -> L_01F690
L_01F60C:
  0050: af 00 1a 00 00 00 01 d4 06 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1748(l[2])
  006A: 68 00 6a 00 00 00                          JMP            ; goto L_01F690
L_01F62C:
  0070: af 00 1a 00 00 00 01 d6 06 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1750(l[2])
  008A: 68 00 4a 00 00 00                          JMP            ; goto L_01F690
L_01F64C:
  0090: af 00 1a 00 00 00 01 d8 06 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1752(l[2])
  00AA: 68 00 2a 00 00 00                          JMP            ; goto L_01F690
; --- embedded switch table: 3 records x 12 bytes ---
  00B0: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_01F682, flag=0, pad=0
  00BC: dc 00 01 00 00 00 36 00 00 00 00 00  .dc_table value=1 (1), target=L_01F6AE, flag=0, pad=0
  00C8: dc 00 02 00 00 00 56 00 00 00 00 00  .dc_table value=2 (2), target=L_01F6DA, flag=0, pad=0
