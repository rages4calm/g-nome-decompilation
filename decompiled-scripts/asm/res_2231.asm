; G-NOME script resource #2231 (script ordinal 706)
; script-image virtual address (relative): 0x00036D94  size: 0x26E (622 bytes)
; file offset: 0x00050449   chunk: 2   fileIndex: 0
; instructions: 21  tables: 1  covered: 622/622
; embedded 0xdc table: 16 x 12 bytes at 0x00036F36..0x00036FF6 (owner L_036DA8)

  0000: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0012: 02 00                                      NOP            ; nop();
  0014: db 00 16 00 00 00 8e 01 00 00 86 01 00 00 10 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 16 cases; table @0x36f36; default -> L_036F2E
L_036DBE:
  002A: af 00 2a 00 00 00 04 05 14 00 00 01 ba 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 0e 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2234(l[0], l[1], l[3])
  0054: 68 00 0e 02 00 00                          JMP            ; goto L_036FF6
L_036DEE:
  005A: af 00 34 00 00 00 04 05 14 00 00 01 b9 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0e 08 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2233(l[0], l[1], l[2], l[3], l[4])
  008E: 68 00 d4 01 00 00                          JMP            ; goto L_036FF6
L_036E28:
  0094: 5b 00 64 00 00 00 2a 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 2a 00 00 00 0d 08 00 00 00 02 00 00 00 01 01 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 42) == 1) goto L_036E8C (else fallthrough; alternate target L_036E52)
L_036E52:
  00BE: af 00 34 00 00 00 04 05 14 00 00 01 b9 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0e 08 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2233(l[0], l[1], l[2], l[3], l[4])
  00F2: 68 00 18 00 00 00                          JMP            ; goto L_036E9E
L_036E8C:
  00F8: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_036E9E:
  010A: 68 00 58 01 00 00                          JMP            ; goto L_036FF6
L_036EA4:
  0110: af 00 24 00 00 00 01 b6 08 00 00 02 fe 13 00 00 01 07 00 00 00 01 08 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2230(l[0], 7, 8)
  0134: 68 00 2e 01 00 00                          JMP            ; goto L_036FF6
L_036ECE:
  013A: af 00 2a 00 00 00 04 05 14 00 00 01 bc 08 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 0e 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2236(l[0], l[3], l[1])
  0164: 68 00 fe 00 00 00                          JMP            ; goto L_036FF6
L_036EFE:
  016A: af 00 2a 00 00 00 04 05 14 00 00 01 bd 08 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 0e 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2237(l[0], l[3], l[1])
  0194: 68 00 ce 00 00 00                          JMP            ; goto L_036FF6
L_036F2E:
  019A: 02 00                                      NOP            ; nop();
  019C: 68 00 c6 00 00 00                          JMP            ; goto L_036FF6
; --- embedded switch table: 16 records x 12 bytes ---
  01A2: dc 00 07 00 00 00 16 00 00 00 00 00  .dc_table value=7 (7), target=L_036F4C, flag=0, pad=0
  01AE: dc 00 10 00 00 00 46 00 00 00 00 00  .dc_table value=16 (16), target=L_036F88, flag=0, pad=0
  01BA: dc 00 01 00 00 00 46 00 00 00 00 00  .dc_table value=1 (1), target=L_036F94, flag=0, pad=0
  01C6: dc 00 09 00 00 00 46 00 00 00 00 00  .dc_table value=9 (9), target=L_036FA0, flag=0, pad=0
  01D2: dc 00 09 00 00 00 46 00 00 00 00 00  .dc_table value=9 (9), target=L_036FAC, flag=0, pad=0
  01DE: dc 00 0d 00 00 00 46 00 00 00 00 00  .dc_table value=13 (13), target=L_036FB8, flag=0, pad=0
  01EA: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_036FC4, flag=0, pad=0
  01F6: dc 00 04 00 00 00 46 00 00 00 00 00  .dc_table value=4 (4), target=L_036FD0, flag=0, pad=0
  0202: dc 00 06 00 00 00 46 00 00 00 00 00  .dc_table value=6 (6), target=L_036FDC, flag=0, pad=0
  020E: dc 00 0a 00 00 00 46 00 00 00 00 00  .dc_table value=10 (10), target=L_036FE8, flag=0, pad=0
  021A: dc 00 05 00 00 00 46 00 00 00 00 00  .dc_table value=5 (5), target=L_036FF4, flag=0, pad=0
  0226: dc 00 0e 00 00 00 46 00 00 00 00 00  .dc_table value=14 (14), target=L_037000, flag=0, pad=0
  0232: dc 00 0b 00 00 00 80 00 00 00 00 00  .dc_table value=11 (11), target=L_037046, flag=0, pad=0
  023E: dc 00 03 00 00 00 fc 00 00 00 00 00  .dc_table value=3 (3), target=L_0370CE, flag=0, pad=0
  024A: dc 00 08 00 00 00 26 01 00 00 00 00  .dc_table value=8 (8), target=L_037104, flag=0, pad=0
  0256: dc 00 0f 00 00 00 56 01 00 00 00 00  .dc_table value=15 (15), target=L_037140, flag=0, pad=0
L_036FF6:
  0262: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
