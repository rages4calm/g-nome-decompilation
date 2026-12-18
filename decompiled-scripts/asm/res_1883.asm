; G-NOME script resource #1883 (script ordinal 395)
; script-image virtual address (relative): 0x000209EA  size: 0x12A (298 bytes)
; file offset: 0x0003A09F   chunk: 1   fileIndex: 0
; instructions: 9  tables: 1  covered: 298/298
; embedded 0xdc table: 4 x 12 bytes at 0x00020AE4..0x00020B14 (owner L_0209EA)

  0000: db 00 2a 00 00 00 fa 00 00 00 2a 01 00 00 04 00 01 99 00 00 00 01 01 00 00 00 01 04 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x20ae4; default -> L_020B14
L_020A14:
  002A: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], l[1], 1798, 0, 1)
  0058: 68 00 d2 00 00 00                          JMP            ; goto L_020B14
L_020A48:
  005E: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 09 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], l[1], 1801, 0, 1)
  008C: 68 00 9e 00 00 00                          JMP            ; goto L_020B14
L_020A7C:
  0092: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0c 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], l[1], 1804, 0, 1)
  00C0: 68 00 6a 00 00 00                          JMP            ; goto L_020B14
L_020AB0:
  00C6: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0f 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], l[1], 1807, 0, 1)
  00F4: 68 00 36 00 00 00                          JMP            ; goto L_020B14
; --- embedded switch table: 4 records x 12 bytes ---
  00FA: dc 00 01 00 00 00 2a 00 00 00 00 00  .dc_table value=1 (1), target=L_020B0E, flag=0, pad=0
  0106: dc 00 02 00 00 00 5e 00 00 00 00 00  .dc_table value=2 (2), target=L_020B4E, flag=0, pad=0
  0112: dc 00 03 00 00 00 92 00 00 00 00 00  .dc_table value=3 (3), target=L_020B8E, flag=0, pad=0
  011E: dc 00 04 00 00 00 c6 00 00 00 00 00  .dc_table value=4 (4), target=L_020BCE, flag=0, pad=0
