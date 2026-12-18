; G-NOME script resource #1234 (script ordinal 243)
; script-image virtual address (relative): 0x000128F8  size: 0x5A (90 bytes)
; file offset: 0x0002BFAD   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 90/90

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[0], l[1], 3)
  002A: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_012952 (else fallthrough; alternate target L_012932)
L_012932:
  003A: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
