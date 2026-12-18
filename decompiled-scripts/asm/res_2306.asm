; G-NOME script resource #2306 (script ordinal 770)
; script-image virtual address (relative): 0x0003F7AE  size: 0x250 (592 bytes)
; file offset: 0x00058E63   chunk: 2   fileIndex: 0
; instructions: 23  tables: 1  covered: 592/592
; embedded 0xdc table: 4 x 12 bytes at 0x0003F9BA..0x0003F9EA (owner L_03F90C)

  0000: 5b 00 46 00 00 00 3a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 64 00 00 00 19 26 0f 00 00 00 02 00 14 00 00 01 00 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100 || l[2] == 0) goto L_03F7F4 (else fallthrough; alternate target L_03F7E8)
L_03F7E8:
  003A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03F7F4:
  0046: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5b 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 91)
  006C: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5a 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 90)
  0092: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 67 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 103)
  00B8: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  00CA: 5b 00 14 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_03F88C (else fallthrough; alternate target L_03F88A)
L_03F88A:
  00DC: a2 00                                      RETURN         ; halt / return
L_03F88C:
  00DE: e3 00 72 01 00 00 16 00 00 00 02 05 14 00 00 02 04 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[7] < l[6]) goto L_03F9FE (else fallthrough; alternate target L_03F8A2)
L_03F8A2:
  00F4: af 00 26 00 00 00 04 06 14 00 00 01 2e 01 00 00 02 02 14 00 00 02 05 14 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ListGetElem(l[4], l[7])
  011A: 5b 00 22 01 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[8] >= 0) goto L_03F9EA (else fallthrough; alternate target L_03F8DE)
L_03F8DE:
  0130: 5b 00 0c 01 00 00 2e 00 00 00 02 ff 13 00 00 01 52 00 00 00 02 03 14 00 00 02 05 14 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == ARRAY_GET(l[5], l[7], 0)) goto L_03F9EA (else fallthrough; alternate target L_03F90C)
L_03F90C:
  015E: db 00 16 00 00 00 ae 00 00 00 de 00 00 00 04 00 02 06 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x3f9ba; default -> L_03F9EA
L_03F922:
  0174: af 00 20 00 00 00 01 04 09 00 00 02 fe 13 00 00 02 00 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2308(l[0], l[2])
  0194: 68 00 a8 00 00 00                          JMP            ; goto L_03F9EA
L_03F948:
  019A: af 00 20 00 00 00 01 05 09 00 00 02 fe 13 00 00 02 00 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2309(l[0], l[2])
  01BA: 68 00 82 00 00 00                          JMP            ; goto L_03F9EA
L_03F96E:
  01C0: af 00 20 00 00 00 01 07 09 00 00 02 fe 13 00 00 02 00 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2311(l[0], l[2])
  01E0: 68 00 5c 00 00 00                          JMP            ; goto L_03F9EA
L_03F994:
  01E6: af 00 20 00 00 00 01 06 09 00 00 02 fe 13 00 00 02 00 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2310(l[0], l[2])
  0206: 68 00 36 00 00 00                          JMP            ; goto L_03F9EA
; --- embedded switch table: 4 records x 12 bytes ---
  020C: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_03F9D0, flag=0, pad=0
  0218: dc 00 01 00 00 00 3c 00 00 00 00 00  .dc_table value=1 (1), target=L_03FA02, flag=0, pad=0
  0224: dc 00 02 00 00 00 62 00 00 00 00 00  .dc_table value=2 (2), target=L_03FA34, flag=0, pad=0
  0230: dc 00 03 00 00 00 88 00 00 00 00 00  .dc_table value=3 (3), target=L_03FA66, flag=0, pad=0
L_03F9EA:
  023C: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  024A: 68 00 94 fe ff ff                          JMP            ; goto L_03F88C
