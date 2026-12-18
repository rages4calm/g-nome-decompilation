; G-NOME script resource #1750 (script ordinal 365)
; script-image virtual address (relative): 0x0001F322  size: 0xDA (218 bytes)
; file offset: 0x000389D7   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 218/218

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 99 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = getCurrentAnimationType(l[0])
  0020: 5b 00 ba 00 00 00 16 00 00 00 02 ff 13 00 00 01 05 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != 5) goto L_01F3FC (else fallthrough; alternate target L_01F358)
L_01F358:
  0036: 5b 00 44 00 00 00 24 00 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2060(l[0]) == 0) goto L_01F39C (else fallthrough; alternate target L_01F37C)
L_01F37C:
  005A: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 0a 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 10)
L_01F39C:
  007A: af 00 20 00 00 00 01 96 01 00 00 02 fe 13 00 00 01 05 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: installAnimationType(l[0], 5)
  009A: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  00BA: af 00 20 00 00 00 01 6d 01 00 00 02 fe 13 00 00 01 dc 05 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjectFramerate(l[0], 1500)
