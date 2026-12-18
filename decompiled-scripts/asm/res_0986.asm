; G-NOME script resource #986 (script ordinal 219)
; script-image virtual address (relative): 0x00010648  size: 0xDE (222 bytes)
; file offset: 0x00029CFD   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 222/222

  0000: 5b 00 c4 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01070C (else fallthrough; alternate target L_010658)
L_010658:
  0010: af 00 20 00 00 00 04 02 14 00 00 01 d6 03 00 00 02 01 14 00 00 0e 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_982(l[3])
  0030: 5b 00 94 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_01070C (else fallthrough; alternate target L_010688)
L_010688:
  0040: af 00 20 00 00 00 01 af 01 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(l[4], 1)
  0060: af 00 20 00 00 00 04 03 14 00 00 01 05 08 00 00 02 00 14 00 00 0e 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2053(l[2])
  0080: b8 00 02 14 00 00 fe 13 00 00 ff 13 00 00 01 01 01 00
        ; SET_SPRITE_POSITION  ; SET_SPRITE_POSITION(sprite=l[4], x=l[0], y=l[1]);
  0092: 71 00 02 14 00 00 02 00 00 00 01 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[4], 2);
  009E: af 00 24 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 18, 0)
  00C2: a2 00                                      RETURN         ; halt / return
L_01070C:
  00C4: af 00 1a 00 00 00 01 db 03 00 00 02 01 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_987(l[3])
