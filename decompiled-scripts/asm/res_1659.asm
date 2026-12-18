; G-NOME script resource #1659 (script ordinal 274)
; script-image virtual address (relative): 0x00017C94  size: 0x1AE (430 bytes)
; file offset: 0x00031349   chunk: 0   fileIndex: 0
; instructions: 18  tables: 1  covered: 430/430
; embedded 0xdc table: 4 x 12 bytes at 0x00017D38..0x00017D68 (owner L_017CBA)

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 66 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 102)
  0026: db 00 16 00 00 00 7e 00 00 00 66 00 00 00 04 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x17d38; default -> L_017D20
L_017CD0:
  003C: a2 00                                      RETURN         ; halt / return
  003E: 68 00 96 00 00 00                          JMP            ; goto L_017D68
L_017CD8:
  0044: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0056: 68 00 7e 00 00 00                          JMP            ; goto L_017D68
L_017CF0:
  005C: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  006E: 68 00 66 00 00 00                          JMP            ; goto L_017D68
L_017D08:
  0074: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
  0086: 68 00 4e 00 00 00                          JMP            ; goto L_017D68
L_017D20:
  008C: af 00 12 00 00 00 04 00 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 3
  009E: 68 00 36 00 00 00                          JMP            ; goto L_017D68
; --- embedded switch table: 4 records x 12 bytes ---
  00A4: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_017D4E, flag=0, pad=0
  00B0: dc 00 01 00 00 00 1e 00 00 00 00 00  .dc_table value=1 (1), target=L_017D62, flag=0, pad=0
  00BC: dc 00 02 00 00 00 36 00 00 00 00 00  .dc_table value=2 (2), target=L_017D86, flag=0, pad=0
  00C8: dc 00 03 00 00 00 4e 00 00 00 00 00  .dc_table value=3 (3), target=L_017DAA, flag=0, pad=0
L_017D68:
  00D4: af 00 20 00 00 00 04 01 14 00 00 01 7c 06 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_1660(l[1])
  00F4: af 00 36 00 00 00 04 02 14 00 00 01 52 00 00 00 01 01 05 00 00 02 01 14 00 00 01 17 00 00 00 0d 05 00 00 00 03 00 00 00 01 0f 00 00 00 14 01 0a 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(1281, l[3], 23) * 15 / 10
  012A: 5b 00 5a 00 00 00 2a 00 00 00 01 81 06 00 00 02 fe 13 00 00 02 00 14 00 00 0e 05 00 00 00 02 00 00 00 01 01 00 00 00 0f 1b 00
        ; IF_EXPR  ; if !(script_1665(l[0], l[2]) > -1) goto L_017E18 (else fallthrough; alternate target L_017DE8)
L_017DE8:
  0154: af 00 2a 00 00 00 01 7a 06 00 00 02 fe 13 00 00 02 00 14 00 00 02 ff 13 00 00 02 02 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1658(l[0], l[2], l[1], l[4])
  017E: 68 00 30 00 00 00                          JMP            ; goto L_017E42
L_017E18:
  0184: af 00 2a 00 00 00 01 78 06 00 00 02 fe 13 00 00 02 ff 13 00 00 02 02 14 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1656(l[0], l[1], l[4], l[2])
