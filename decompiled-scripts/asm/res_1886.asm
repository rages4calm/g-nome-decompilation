; G-NOME script resource #1886 (script ordinal 398)
; script-image virtual address (relative): 0x00020BDA  size: 0x1A4 (420 bytes)
; file offset: 0x0003A28F   chunk: 1   fileIndex: 0
; instructions: 8  tables: 1  covered: 420/420
; embedded 0xdc table: 3 x 12 bytes at 0x00020D5A..0x00020D7E (owner L_020C00)

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 99 00 00 00 01 01 00 00 00 01 03 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = RANDOM_RANGE(1, 3)
  0026: db 00 16 00 00 00 5a 01 00 00 7e 01 00 00 03 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x20d5a; default -> L_020D7E
L_020C16:
  003C: af 00 66 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 01 50 07 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 01 09 00 00 00 14 01 64 00 00 00 15 01 17 01 00 00 02 fe 13 00 00 01 07 00 00 00 0d 02 00 00 00 02 00 00 00 13 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, 1872, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0)
  00A2: 68 00 02 01 00 00                          JMP            ; goto L_020D7E
L_020C82:
  00A8: af 00 66 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 01 53 07 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 01 09 00 00 00 14 01 64 00 00 00 15 01 17 01 00 00 02 fe 13 00 00 01 07 00 00 00 0d 02 00 00 00 02 00 00 00 13 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, 1875, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0)
  010E: 68 00 96 00 00 00                          JMP            ; goto L_020D7E
L_020CEE:
  0114: af 00 66 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 01 56 07 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 01 09 00 00 00 14 01 64 00 00 00 15 01 17 01 00 00 02 fe 13 00 00 01 07 00 00 00 0d 02 00 00 00 02 00 00 00 13 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, 1878, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0)
  017A: 68 00 2a 00 00 00                          JMP            ; goto L_020D7E
; --- embedded switch table: 3 records x 12 bytes ---
  0180: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_020D70, flag=0, pad=0
  018C: dc 00 02 00 00 00 82 00 00 00 00 00  .dc_table value=2 (2), target=L_020DE8, flag=0, pad=0
  0198: dc 00 03 00 00 00 ee 00 00 00 00 00  .dc_table value=3 (3), target=L_020E60, flag=0, pad=0
