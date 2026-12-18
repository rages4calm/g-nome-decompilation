; G-NOME script resource #6022 (script ordinal 1424)
; script-image virtual address (relative): 0x0007F61C  size: 0x3A (58 bytes)
; file offset: 0x00098CD1   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 58/58

  0000: b9 00 a8 17 00 00 ac 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6056, queue=6060, mode=0);
  000E: 5b 00 2c 00 00 00 16 00 00 00 02 25 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2085] != 0) goto L_07F656 (else fallthrough; alternate target L_07F640)
L_07F640:
  0024: af 00 16 00 00 00 02 25 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2085])
