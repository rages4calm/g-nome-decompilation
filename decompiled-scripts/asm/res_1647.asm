; G-NOME script resource #1647 (script ordinal 262)
; script-image virtual address (relative): 0x00016660  size: 0xF0 (240 bytes)
; file offset: 0x0002FD15   chunk: 0   fileIndex: 0
; instructions: 10  tables: 1  covered: 240/240
; embedded 0xdc table: 4 x 12 bytes at 0x00016720..0x00016750 (owner L_016672)

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: db 00 16 00 00 00 ae 00 00 00 de 00 00 00 04 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x16720; default -> L_016750
L_016688:
  0028: af 00 20 00 00 00 01 b4 06 00 00 01 1b 05 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1716(1307, l[1])
  0048: 68 00 a8 00 00 00                          JMP            ; goto L_016750
L_0166AE:
  004E: af 00 20 00 00 00 01 b4 06 00 00 01 1f 05 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1716(1311, l[1])
  006E: 68 00 82 00 00 00                          JMP            ; goto L_016750
L_0166D4:
  0074: af 00 20 00 00 00 01 b4 06 00 00 01 1d 05 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1716(1309, l[1])
  0094: 68 00 5c 00 00 00                          JMP            ; goto L_016750
L_0166FA:
  009A: af 00 20 00 00 00 01 b4 06 00 00 01 21 05 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1716(1313, l[1])
  00BA: 68 00 36 00 00 00                          JMP            ; goto L_016750
; --- embedded switch table: 4 records x 12 bytes ---
  00C0: dc 00 1a 05 00 00 16 00 00 00 00 00  .dc_table value=1306 (1306), target=L_016736, flag=0, pad=0
  00CC: dc 00 1e 05 00 00 3c 00 00 00 00 00  .dc_table value=1310 (1310), target=L_016768, flag=0, pad=0
  00D8: dc 00 1c 05 00 00 62 00 00 00 00 00  .dc_table value=1308 (1308), target=L_01679A, flag=0, pad=0
  00E4: dc 00 20 05 00 00 88 00 00 00 00 00  .dc_table value=1312 (1312), target=L_0167CC, flag=0, pad=0
