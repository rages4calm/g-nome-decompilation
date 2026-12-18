; G-NOME script resource #7960 (script ordinal 1711)
; script-image virtual address (relative): 0x000B5D30  size: 0x5C (92 bytes)
; file offset: 0x000CF3E5   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: 5b 00 12 00 00 00 10 00 00 00 02 24 07 00 00 00
        ; IF_EXPR  ; if !(g[1828]) goto L_0B5D42 (else fallthrough; alternate target L_0B5D40)
L_0B5D40:
  0010: a2 00                                      RETURN         ; halt / return
L_0B5D42:
  0012: af 00 2a 00 00 00 01 4e 01 00 00 01 4b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(75, 0, 0, 1)
  003C: b9 00 97 1f 00 00 9c 1f 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8087, queue=8092, mode=0);
  004A: c4 00 11 00 00 00 1a 1f 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=17, a1=7962, a2=5000, arg4=0);
