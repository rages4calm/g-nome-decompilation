; G-NOME script resource #7548 (script ordinal 1600)
; script-image virtual address (relative): 0x000A3DFA  size: 0x80 (128 bytes)
; file offset: 0x000BD4AF   chunk: 6   fileIndex: 0
; instructions: 9  tables: 0  covered: 128/128

  0000: 5b 00 2a 00 00 00 12 00 00 00 02 be 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1982])) goto L_0A3E24 (else fallthrough; alternate target L_0A3E0C)
L_0A3E0C:
  0012: af 00 16 00 00 00 01 9e 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  0028: a2 00                                      RETURN         ; halt / return
L_0A3E24:
  002A: 5b 00 36 00 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0A3E5A (else fallthrough; alternate target L_0A3E34)
L_0A3E34:
  003A: af 00 12 00 00 00 04 bf 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1983] = 0
  004C: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  005A: 68 00 26 00 00 00                          JMP            ; goto L_0A3E7A
L_0A3E5A:
  0060: af 00 12 00 00 00 04 bf 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1983] = 1
  0072: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
