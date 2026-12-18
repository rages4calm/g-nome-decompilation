; G-NOME script resource #7549 (script ordinal 1601)
; script-image virtual address (relative): 0x000A3E7A  size: 0x56 (86 bytes)
; file offset: 0x000BD52F   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 86/86

  0000: 5b 00 36 00 00 00 10 00 00 00 02 c0 07 00 00 00
        ; IF_EXPR  ; if !(g[1984]) goto L_0A3EB0 (else fallthrough; alternate target L_0A3E8A)
L_0A3E8A:
  0010: af 00 12 00 00 00 04 c0 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1984] = 0
  0022: b9 00 14 18 00 00 33 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
  0030: 68 00 26 00 00 00                          JMP            ; goto L_0A3ED0
L_0A3EB0:
  0036: af 00 12 00 00 00 04 c0 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1984] = 1
  0048: b9 00 14 18 00 00 35 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
