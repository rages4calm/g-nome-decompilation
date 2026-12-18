; G-NOME script resource #1654 (script ordinal 269)
; script-image virtual address (relative): 0x00016EAE  size: 0x1F0 (496 bytes)
; file offset: 0x00030563   chunk: 0   fileIndex: 0
; instructions: 19  tables: 0  covered: 496/496

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 66)
  0026: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_016F10 (else fallthrough; alternate target L_016EE4)
L_016EE4:
  0036: df 00 ff 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[1]);
  003E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 42 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 66, 0)
L_016F10:
  0062: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 43 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 67, 0)
  0086: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 59 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 89, 0)
  00AA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5a 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 90, 0)
  00CE: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  00E0: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 93)
  0106: 5b 00 ea 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_01709E (else fallthrough; alternate target L_016FC4)
L_016FC4:
  0116: e3 00 da 00 00 00 2a 00 00 00 02 00 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < ARRAY_HEADER_FIELD(l[1], 0)) goto L_01709E (else fallthrough; alternate target L_016FEE)
L_016FEE:
  0140: 5b 00 9c 00 00 00 2e 00 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 01 19 00 00 00 1c 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[1], l[2], 0) != 25) goto L_01708A (else fallthrough; alternate target L_01701C)
L_01701C:
  016E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 3)
  0198: 5b 00 18 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_01705E (else fallthrough; alternate target L_017056)
L_017056:
  01A8: df 00 01 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[3]);
L_01705E:
  01B0: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 00 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 0, l[2], 0)
  01DA: a2 00                                      RETURN         ; halt / return
L_01708A:
  01DC: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01EA: 68 00 2c ff ff ff                          JMP            ; goto L_016FC4
