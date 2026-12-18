; G-NOME script resource #973 (script ordinal 208)
; script-image virtual address (relative): 0x0000F696  size: 0x1B6 (438 bytes)
; file offset: 0x00028D4B   chunk: 0   fileIndex: 0
; instructions: 17  tables: 0  covered: 438/438

  0000: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_00F6C6 (else fallthrough; alternate target L_00F6A6)
L_00F6A6:
  0010: af 00 1a 00 00 00 01 cf 03 00 00 02 00 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_975(l[2])
  002A: 68 00 1e 00 00 00                          JMP            ; goto L_00F6DE
L_00F6C6:
  0030: af 00 16 00 00 00 01 ce 03 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_974()
  0046: a2 00                                      RETURN         ; halt / return
L_00F6DE:
  0048: af 00 2a 00 00 00 01 ce 00 00 00 01 c8 03 00 00 01 07 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(968, 7, 0, 1)
  0072: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 02 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[4], 4)
  009C: 71 00 c8 03 00 00 03 14 00 00 00 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(968, l[5]);
  00A8: 5b 00 50 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 4d 00 00 00 0d 06 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 77) == 0) goto L_00F78E (else fallthrough; alternate target L_00F768)
L_00F768:
  00D2: af 00 20 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 8)
  00F2: 68 00 72 00 00 00                          JMP            ; goto L_00F7FA
L_00F78E:
  00F8: af 00 24 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 18, 0)
  011C: af 00 2e 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 12, l[0], l[1], 0)
  014A: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  0158: 71 00 ca 03 00 00 03 14 00 00 00 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(970, l[5]);
L_00F7FA:
  0164: af 00 2e 00 00 00 01 ce 00 00 00 01 c8 03 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(968, 12, l[0], l[1], 0)
  0192: af 00 24 00 00 00 01 ce 00 00 00 01 c8 03 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(968, 18, 0)
