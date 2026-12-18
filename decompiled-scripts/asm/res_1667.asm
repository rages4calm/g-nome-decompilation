; G-NOME script resource #1667 (script ordinal 282)
; script-image virtual address (relative): 0x0001847C  size: 0xA8 (168 bytes)
; file offset: 0x00031B31   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 168/168

  0000: af 00 20 00 00 00 04 00 14 00 00 01 7c 06 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_1660(l[0])
  0020: 5b 00 7c 00 00 00 6a 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 27 27 00 00 00 02 ff 13 00 00 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 0c 00 00 00 0d 03 00 00 00 03 00 00 00 1a 1d 27 27 00 00 00 02 ff 13 00 00 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 0d 00 00 00 0d 03 00 00 00 03 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[2] > -1 && l[1] >= ARRAY_GET(1281, l[2], 12) && l[1] <= ARRAY_GET(1281, l[2], 13)) goto L_018518 (else fallthrough; alternate target L_018506)
L_018506:
  008A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0096: 68 00 12 00 00 00                          JMP            ; goto L_018524
L_018518:
  009C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
