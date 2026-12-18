; G-NOME script resource #2538 (script ordinal 865)
; script-image virtual address (relative): 0x0004AA4A  size: 0x2B4 (692 bytes)
; file offset: 0x000640FF   chunk: 3   fileIndex: 0
; instructions: 29  tables: 1  covered: 692/692
; embedded 0xdc table: 4 x 12 bytes at 0x0004ACB4..0x0004ACE4 (owner L_04AC3E)

  0000: af 00 1a 00 00 00 01 d2 09 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2514(l[0])
  001A: af 00 1a 00 00 00 01 63 01 00 00 01 01 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetGroundFlag(1)
  0034: af 00 1a 00 00 00 01 77 06 00 00 01 50 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1872)
  004E: af 00 1a 00 00 00 01 77 06 00 00 01 53 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1875)
  0068: af 00 1a 00 00 00 01 77 06 00 00 01 56 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1878)
  0082: af 00 1a 00 00 00 01 77 06 00 00 01 06 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1798)
  009C: af 00 1a 00 00 00 01 77 06 00 00 01 09 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1801)
  00B6: af 00 1a 00 00 00 01 77 06 00 00 01 0c 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1804)
  00D0: af 00 1a 00 00 00 01 77 06 00 00 01 0f 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1807)
  00EA: af 00 1a 00 00 00 01 77 06 00 00 01 3f 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(1855)
  0104: 75 00 f6 04 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(1270);
  010C: 75 00 f8 04 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(1272);
  0114: af 00 20 00 00 00 04 00 14 00 00 01 7c 06 00 00 01 20 00 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_1660(32)
  0134: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 0b 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(1281, l[2], 11)
  015E: 5b 00 2a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_04ABD2 (else fallthrough; alternate target L_04ABB8)
L_04ABB8:
  016E: af 00 1a 00 00 00 01 da 01 00 00 02 01 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(l[3])
L_04ABD2:
  0188: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 09 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(1281, l[2], 9)
  01B2: 5b 00 42 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_04AC3E (else fallthrough; alternate target L_04AC0C)
L_04AC0C:
  01C2: af 00 32 00 00 00 01 24 08 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 03 00 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(CALL_SCRIPT_INDIRECT(l[4], 0, 0, 0))
L_04AC3E:
  01F4: db 00 16 00 00 00 76 00 00 00 a6 00 00 00 04 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x4acb4; default -> L_04ACE4
L_04AC54:
  020A: af 00 12 00 00 00 04 ff 13 00 00 01 42 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1858
  021C: 68 00 7e 00 00 00                          JMP            ; goto L_04ACE4
L_04AC6C:
  0222: af 00 12 00 00 00 04 ff 13 00 00 01 48 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1864
  0234: 68 00 66 00 00 00                          JMP            ; goto L_04ACE4
L_04AC84:
  023A: af 00 12 00 00 00 04 ff 13 00 00 01 45 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1861
  024C: 68 00 4e 00 00 00                          JMP            ; goto L_04ACE4
L_04AC9C:
  0252: af 00 12 00 00 00 04 ff 13 00 00 01 4b 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1867
  0264: 68 00 36 00 00 00                          JMP            ; goto L_04ACE4
; --- embedded switch table: 4 records x 12 bytes ---
  026A: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_04ACCA, flag=0, pad=0
  0276: dc 00 03 00 00 00 2e 00 00 00 00 00  .dc_table value=3 (3), target=L_04ACEE, flag=0, pad=0
  0282: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_04AD12, flag=0, pad=0
  028E: dc 00 01 00 00 00 5e 00 00 00 00 00  .dc_table value=1 (1), target=L_04AD36, flag=0, pad=0
L_04ACE4:
  029A: af 00 1a 00 00 00 01 77 06 00 00 02 ff 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(l[1])
