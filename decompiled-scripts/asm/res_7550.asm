; G-NOME script resource #7550 (script ordinal 1602)
; script-image virtual address (relative): 0x000A3ED0  size: 0x56 (86 bytes)
; file offset: 0x000BD585   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 86/86

  0000: 5b 00 36 00 00 00 10 00 00 00 02 c1 07 00 00 00
        ; IF_EXPR  ; if !(g[1985]) goto L_0A3F06 (else fallthrough; alternate target L_0A3EE0)
L_0A3EE0:
  0010: af 00 12 00 00 00 04 c1 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1985] = 0
  0022: b9 00 36 18 00 00 55 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6198, queue=6229, mode=0);
  0030: 68 00 26 00 00 00                          JMP            ; goto L_0A3F26
L_0A3F06:
  0036: af 00 12 00 00 00 04 c1 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1985] = 1
  0048: b9 00 36 18 00 00 57 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6198, queue=6231, mode=0);
