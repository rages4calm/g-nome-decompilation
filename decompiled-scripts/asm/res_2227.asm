; G-NOME script resource #2227 (script ordinal 702)
; script-image virtual address (relative): 0x00036218  size: 0xD6 (214 bytes)
; file offset: 0x0004F8CD   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 214/214

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 0)
  0026: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0038: 5b 00 4c 00 00 00 16 00 00 00 02 02 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 100) goto L_03629C (else fallthrough; alternate target L_036266)
L_036266:
  004E: af 00 30 00 00 00 04 03 14 00 00 01 b5 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 06 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2229(l[0], l[1], l[2], l[3])
  007E: 68 00 4c 00 00 00                          JMP            ; goto L_0362E2
L_03629C:
  0084: 5b 00 46 00 00 00 16 00 00 00 02 02 14 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 200) goto L_0362E2 (else fallthrough; alternate target L_0362B2)
L_0362B2:
  009A: af 00 30 00 00 00 04 03 14 00 00 01 bf 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 06 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2239(l[0], l[1], l[2], l[3])
L_0362E2:
  00CA: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
