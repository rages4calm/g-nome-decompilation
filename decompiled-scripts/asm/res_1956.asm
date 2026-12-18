; G-NOME script resource #1956 (script ordinal 453)
; script-image virtual address (relative): 0x00022C86  size: 0xFA (250 bytes)
; file offset: 0x0003C33B   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 250/250

  0000: 5b 00 9c 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_022D22 (else fallthrough; alternate target L_022CB0)
L_022CB0:
  002A: af 00 20 00 00 00 04 fe 13 00 00 01 99 01 00 00 02 cd 03 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = getCurrentAnimationType(g[973])
  004A: 5b 00 52 00 00 00 38 00 00 00 02 fe 13 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 fe 13 00 00 01 03 00 00 00 1c 1d 27 0f 00 00 00 02 fe 13 00 00 01 0b 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[0] != 2 && l[0] != 3 && l[0] != 11) goto L_022D22 (else fallthrough; alternate target L_022D08)
L_022D08:
  0082: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
L_022D22:
  009C: af 00 2a 00 00 00 01 4e 01 00 00 01 88 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(136, 1, 1, 1)
  00C6: af 00 32 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 23 00 00 00 0d 01 00 00 00 02 00 00 00 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], GetProperty(g[973], 35))
  00F8: 02 00                                      NOP            ; nop();
