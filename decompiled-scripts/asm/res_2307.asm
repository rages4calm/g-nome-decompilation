; G-NOME script resource #2307 (script ordinal 771)
; script-image virtual address (relative): 0x0003F9FE  size: 0x132 (306 bytes)
; file offset: 0x000590B3   chunk: 2   fileIndex: 0
; instructions: 13  tables: 0  covered: 306/306

  0000: 5b 00 36 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_03FA34 (else fallthrough; alternate target L_03FA28)
L_03FA28:
  002A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03FA34:
  0036: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 59 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 89)
  005C: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 66 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 102)
  0082: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_03FA92:
  0094: e3 00 9e 00 00 00 16 00 00 00 02 04 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < l[5]) goto L_03FB30 (else fallthrough; alternate target L_03FAA8)
L_03FAA8:
  00AA: 5b 00 74 00 00 00 34 00 00 00 02 ff 13 00 00 01 52 00 00 00 02 02 14 00 00 01 00 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 04 00 00 00 17 00 00
        ; IF_EXPR  ; if !(l[1] == ARRAY_GET(l[4], 0, l[6], 0)) goto L_03FB1C (else fallthrough; alternate target L_03FADC)
L_03FADC:
  00DE: 5b 00 3e 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[3] == -1) goto L_03FB1A (else fallthrough; alternate target L_03FAF4)
L_03FAF4:
  00F6: af 00 20 00 00 00 01 82 06 00 00 02 fe 13 00 00 02 04 14 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1666(l[0], l[6])
  0116: 68 00 08 00 00 00                          JMP            ; goto L_03FB1C
L_03FB1A:
  011C: 02 00                                      NOP            ; nop();
L_03FB1C:
  011E: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  012C: 68 00 68 ff ff ff                          JMP            ; goto L_03FA92
