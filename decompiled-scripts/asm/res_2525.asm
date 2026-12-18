; G-NOME script resource #2525 (script ordinal 858)
; script-image virtual address (relative): 0x00049C7E  size: 0x1D4 (468 bytes)
; file offset: 0x00063333   chunk: 3   fileIndex: 0
; instructions: 16  tables: 0  covered: 468/468

  0000: af 00 26 00 00 00 04 03 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_HEADER_FIELD(l[1], 0)
  0026: 5b 00 82 00 00 00 28 00 00 00 02 fe 13 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 03 14 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= 0 && l[0] < l[5]) goto L_049D26 (else fallthrough; alternate target L_049CCC)
L_049CCC:
  004E: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[1], l[0], 3)
  0078: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[0], 0)
  00A2: 68 00 14 00 00 00                          JMP            ; goto L_049D34
L_049D26:
  00A8: 02 00                                      NOP            ; nop();
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_049D34:
  00B6: af 00 20 00 00 00 04 02 14 00 00 01 19 00 00 00 02 01 14 00 00 0d 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = COPY_RESOURCE(l[3])
  00D6: 5b 00 f2 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_049E46 (else fallthrough; alternate target L_049D64)
L_049D64:
  00E6: af 00 1a 00 00 00 01 5f 08 00 00 02 02 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2143(l[4])
  0100: af 00 46 00 00 00 01 69 01 00 00 01 17 01 00 00 02 02 14 00 00 01 27 00 00 00 0d 06 00 00 00 02 00 00 00 01 00 00 00 00 02 02 14 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 06 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(GetProperty(l[4], 39), 0, l[4], 55, 56, 57)
  0146: af 00 24 00 00 00 01 75 08 00 00 02 02 14 00 00 01 03 00 00 00 01 02 00 00 00 0e 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[4], 3, 2)
  016A: 5b 00 3a 00 00 00 16 00 00 00 02 00 14 00 00 01 ec 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 236) goto L_049E22 (else fallthrough; alternate target L_049DFE)
L_049DFE:
  0180: af 00 24 00 00 00 01 75 08 00 00 02 02 14 00 00 01 00 00 00 00 01 01 00 00 00 0e 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[4], 0, 1)
L_049E22:
  01A4: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 00 00 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 0, l[2])
L_049E46:
  01C8: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
