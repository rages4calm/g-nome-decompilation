; G-NOME script resource #1726 (script ordinal 341)
; script-image virtual address (relative): 0x0001DC36  size: 0x90 (144 bytes)
; file offset: 0x000372EB   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 144/144

  0000: 5b 00 50 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_01DC86 (else fallthrough; alternate target L_01DC46)
L_01DC46:
  0010: af 00 0e 00 00 00 04 f5 06 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1781]))--
  001E: 5b 00 32 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_01DC86 (else fallthrough; alternate target L_01DC66)
L_01DC66:
  0030: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  004A: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
L_01DC86:
  0050: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0070: af 00 20 00 00 00 01 7e 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2174(l[0], l[1])
