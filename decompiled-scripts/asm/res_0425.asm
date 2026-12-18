; G-NOME script resource #425 (script ordinal 134)
; script-image virtual address (relative): 0x000085DA  size: 0x3AA (938 bytes)
; file offset: 0x00021C8F   chunk: 0   fileIndex: 0
; instructions: 29  tables: 1  covered: 938/938
; embedded 0xdc table: 3 x 12 bytes at 0x0000886C..0x00008890 (owner L_0086AC)

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 54 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 84)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 09 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 9)
  004C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 15 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 21)
  0072: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1e 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 30)
  0098: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1c 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 28)
  00BE: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_0086AC (else fallthrough; alternate target L_0086AA)
L_0086AA:
  00D0: a2 00                                      RETURN         ; halt / return
L_0086AC:
  00D2: db 00 16 00 00 00 c0 01 00 00 e4 01 00 00 03 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x886c; default -> L_008890
L_0086C2:
  00E8: af 00 12 00 00 00 04 05 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[3]
  00FA: af 00 12 00 00 00 04 06 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[4]
  010C: af 00 12 00 00 00 04 07 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[5]
  011E: af 00 12 00 00 00 04 08 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[6]
  0130: 68 00 86 01 00 00                          JMP            ; goto L_008890
L_008710:
  0136: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[2], l[3], 4)
  0160: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 00 14 00 00 02 02 14 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[2], l[4], 4)
  018A: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 02 00 14 00 00 02 03 14 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(l[2], l[5], 4)
  01B4: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 02 00 14 00 00 02 04 14 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(l[2], l[6], 4)
  01DE: 68 00 d8 00 00 00                          JMP            ; goto L_008890
L_0087BE:
  01E4: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[2], l[3], 5)
  020E: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 00 14 00 00 02 02 14 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[2], l[4], 5)
  0238: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 02 00 14 00 00 02 03 14 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(l[2], l[5], 5)
  0262: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 02 00 14 00 00 02 04 14 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(l[2], l[6], 5)
  028C: 68 00 2a 00 00 00                          JMP            ; goto L_008890
; --- embedded switch table: 3 records x 12 bytes ---
  0292: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_008882, flag=0, pad=0
  029E: dc 00 01 00 00 00 64 00 00 00 00 00  .dc_table value=1 (1), target=L_0088DC, flag=0, pad=0
  02AA: dc 00 02 00 00 00 12 01 00 00 00 00  .dc_table value=2 (2), target=L_008996, flag=0, pad=0
L_008890:
  02B6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0a 00 00 00 02 05 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 10, l[7])
  02DA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 16 00 00 00 02 06 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 22, l[8])
  02FE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1f 00 00 00 02 07 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 31, l[9])
  0322: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1d 00 00 00 02 08 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 29, l[10])
  0346: af 00 32 00 00 00 01 19 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 0b 00 00 00 02 00 00 00 0e 0b 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2073(l[0], GetProperty(l[0], 24))
  0378: af 00 32 00 00 00 01 1c 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 1b 00 00 00 0d 0b 00 00 00 02 00 00 00 0e 0b 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2076(l[0], GetProperty(l[0], 27))
