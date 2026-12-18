; G-NOME script resource #1746 (script ordinal 361)
; script-image virtual address (relative): 0x0001F166  size: 0x4E (78 bytes)
; file offset: 0x0003881B   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 78/78

  0000: 5b 00 4e 00 00 00 34 00 00 00 02 cd 03 00 00 27 22 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[973] && GetProperty(g[973], 0) < 100) goto L_01F1B4 (else fallthrough; alternate target L_01F19A)
L_01F19A:
  0034: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
