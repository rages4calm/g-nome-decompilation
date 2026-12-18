; G-NOME script resource #7716 (script ordinal 1641)
; script-image virtual address (relative): 0x000AA856  size: 0x92 (146 bytes)
; file offset: 0x000C3F0B   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 146/146

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AA868:
  0012: e3 00 80 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0AA8E8 (else fallthrough; alternate target L_0AA87E)
L_0AA87E:
  0028: d9 00 6c 1e 00 00 1d 1d 00 00 fe 13 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7788, callback=7453, index_var=l[0], call_on_wrap=1, increment=0);
  003A: af 00 20 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 8)
  005A: d9 00 6d 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7789, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  006C: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  007E: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  008C: 68 00 86 ff ff ff                          JMP            ; goto L_0AA868
