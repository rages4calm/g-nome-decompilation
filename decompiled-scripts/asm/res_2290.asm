; G-NOME script resource #2290 (script ordinal 754)
; script-image virtual address (relative): 0x0003CFF6  size: 0x17A (378 bytes)
; file offset: 0x000566AB   chunk: 2   fileIndex: 0
; instructions: 13  tables: 1  covered: 378/378
; embedded 0xdc table: 3 x 12 bytes at 0x0003D0EC..0x0003D110 (owner L_03D02E)

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 56 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 86)
  0038: db 00 16 00 00 00 be 00 00 00 e2 00 00 00 03 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x3d0ec; default -> L_03D110
L_03D044:
  004E: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
  0060: 68 00 ba 00 00 00                          JMP            ; goto L_03D110
L_03D05C:
  0066: af 00 42 00 00 00 04 01 14 00 00 01 f1 08 00 00 02 fe 13 00 00 02 00 14 00 00 02 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 05 00 00 00 02 00 00 00 0e 05 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2289(l[0], l[2], l[4], GetProperty(l[0], 83))
  00A8: 68 00 72 00 00 00                          JMP            ; goto L_03D110
L_03D0A4:
  00AE: af 00 42 00 00 00 04 01 14 00 00 01 f1 08 00 00 02 fe 13 00 00 02 00 14 00 00 02 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 52 00 00 00 0d 05 00 00 00 02 00 00 00 0e 05 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2289(l[0], l[2], l[4], GetProperty(l[0], 82))
  00F0: 68 00 2a 00 00 00                          JMP            ; goto L_03D110
; --- embedded switch table: 3 records x 12 bytes ---
  00F6: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_03D102, flag=0, pad=0
  0102: dc 00 01 00 00 00 2e 00 00 00 00 00  .dc_table value=1 (1), target=L_03D126, flag=0, pad=0
  010E: dc 00 02 00 00 00 76 00 00 00 00 00  .dc_table value=2 (2), target=L_03D17A, flag=0, pad=0
L_03D110:
  011A: 5b 00 54 00 00 00 42 00 00 00 01 52 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 54 00 00 00 0d 05 00 00 00 02 00 00 00 02 01 14 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 01 ff 08 00 00 17 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(GetProperty(l[0], 84), l[3], 3) == 2303) goto L_03D164 (else fallthrough; alternate target L_03D152)
L_03D152:
  015C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0168: 68 00 12 00 00 00                          JMP            ; goto L_03D170
L_03D164:
  016E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
