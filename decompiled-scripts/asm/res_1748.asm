; G-NOME script resource #1748 (script ordinal 363)
; script-image virtual address (relative): 0x0001F1FE  size: 0xDA (218 bytes)
; file offset: 0x000388B3   chunk: 1   fileIndex: 0
; instructions: 8  tables: 1  covered: 218/218
; embedded 0xdc table: 2 x 12 bytes at 0x0001F2C0..0x0001F2D8 (owner L_01F21E)

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 99 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = getCurrentAnimationType(l[0])
  0020: db 00 16 00 00 00 a2 00 00 00 ba 00 00 00 02 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 2 cases; table @0x1f2c0; default -> L_01F2D8
L_01F234:
  0036: af 00 20 00 00 00 01 96 01 00 00 02 fe 13 00 00 01 09 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: installAnimationType(l[0], 9)
  0056: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 0a 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 10)
  0076: 68 00 64 00 00 00                          JMP            ; goto L_01F2D8
L_01F27A:
  007C: af 00 20 00 00 00 01 96 01 00 00 02 fe 13 00 00 01 0a 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: installAnimationType(l[0], 10)
  009C: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 0a 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 10)
  00BC: 68 00 1e 00 00 00                          JMP            ; goto L_01F2D8
; --- embedded switch table: 2 records x 12 bytes ---
  00C2: dc 00 05 00 00 00 16 00 00 00 00 00  .dc_table value=5 (5), target=L_01F2D6, flag=0, pad=0
  00CE: dc 00 07 00 00 00 5c 00 00 00 00 00  .dc_table value=7 (7), target=L_01F328, flag=0, pad=0
