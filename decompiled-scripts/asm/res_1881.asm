; G-NOME script resource #1881 (script ordinal 393)
; script-image virtual address (relative): 0x000204EC  size: 0x1E6 (486 bytes)
; file offset: 0x00039BA1   chunk: 1   fileIndex: 0
; instructions: 20  tables: 1  covered: 486/486
; embedded 0xdc table: 4 x 12 bytes at 0x00020634..0x00020664 (owner L_0205BE)

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: 5b 00 46 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 0) goto L_020544 (else fallthrough; alternate target L_020514)
L_020514:
  0028: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 14 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(1281, l[1], 20)
  0052: 68 00 56 01 00 00                          JMP            ; goto L_020694
L_020544:
  0058: 5b 00 26 01 00 00 3a 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 26 20 00 00 00 02 00 14 00 00 01 f0 00 00 00 1b 27 0f 00 00 00 02 00 14 00 00 01 0e 01 00 00 1c 1d 1e 00 00
        ; IF_EXPR  ; if !(l[2] == -1 || l[2] > 240 && l[2] != 270) goto L_02066A (else fallthrough; alternate target L_02057E)
L_02057E:
  0092: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 15 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(1281, l[1], 21)
  00BC: 5b 00 bc 00 00 00 16 00 00 00 02 01 14 00 00 01 e6 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 2534) goto L_020664 (else fallthrough; alternate target L_0205BE)
L_0205BE:
  00D2: db 00 16 00 00 00 76 00 00 00 a6 00 00 00 04 00 02 3c 07 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x20634; default -> L_020664
L_0205D4:
  00E8: af 00 12 00 00 00 04 01 14 00 00 01 42 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1858
  00FA: 68 00 7e 00 00 00                          JMP            ; goto L_020664
L_0205EC:
  0100: af 00 12 00 00 00 04 01 14 00 00 01 48 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1864
  0112: 68 00 66 00 00 00                          JMP            ; goto L_020664
L_020604:
  0118: af 00 12 00 00 00 04 01 14 00 00 01 45 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1861
  012A: 68 00 4e 00 00 00                          JMP            ; goto L_020664
L_02061C:
  0130: af 00 12 00 00 00 04 01 14 00 00 01 4b 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1867
  0142: 68 00 36 00 00 00                          JMP            ; goto L_020664
; --- embedded switch table: 4 records x 12 bytes ---
  0148: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_02064A, flag=0, pad=0
  0154: dc 00 03 00 00 00 2e 00 00 00 00 00  .dc_table value=3 (3), target=L_02066E, flag=0, pad=0
  0160: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_020692, flag=0, pad=0
  016C: dc 00 01 00 00 00 5e 00 00 00 00 00  .dc_table value=1 (1), target=L_0206B6, flag=0, pad=0
L_020664:
  0178: 68 00 30 00 00 00                          JMP            ; goto L_020694
L_02066A:
  017E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 16 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(1281, l[1], 22)
L_020694:
  01A8: 5b 00 3e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_0206D2 (else fallthrough; alternate target L_0206A4)
L_0206A4:
  01B8: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 02 01 14 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, l[3], 0, 1)
