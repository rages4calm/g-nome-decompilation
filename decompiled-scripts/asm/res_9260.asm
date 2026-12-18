; G-NOME script resource #9260 (script ordinal 2223)
; script-image virtual address (relative): 0x000EDF86  size: 0x11A (282 bytes)
; file offset: 0x0010763B   chunk: 9   fileIndex: 0
; instructions: 7  tables: 0  covered: 282/282

  0000: 5b 00 1a 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0EE0A0 (else fallthrough; alternate target L_0EDF9C)
L_0EDF9C:
  0016: 5b 00 3c 00 00 00 16 00 00 00 04 0d 00 00 00 01 01 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (1)*4)) goto L_0EDFD8 (else fallthrough; alternate target L_0EDFB2)
L_0EDFB2:
  002C: af 00 26 00 00 00 01 7c 01 00 00 04 0d 00 00 00 01 01 00 00 00 03 01 bb 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(*(uint32_t*)(&g[13] + (1)*4), 1723)
L_0EDFD8:
  0052: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 01 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (1)*4))
  0072: 5b 00 a8 00 00 00 5a 00 00 00 01 84 06 00 00 04 0d 00 00 00 01 02 00 00 00 03 01 03 00 00 00 0e 03 00 00 00 02 00 00 00 01 c5 00 00 00 17 26 28 00 00 00 01 84 06 00 00 04 0d 00 00 00 01 02 00 00 00 03 01 06 00 00 00 0e 03 00 00 00 02 00 00 00 01 93 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(script_1668(*(uint32_t*)(&g[13] + (2)*4), 3) == 197 || script_1668(*(uint32_t*)(&g[13] + (2)*4), 6) == 147) goto L_0EE0A0 (else fallthrough; alternate target L_0EE052)
L_0EE052:
  00CC: af 00 2a 00 00 00 01 44 01 00 00 04 0d 00 00 00 01 01 00 00 00 03 01 09 00 00 00 01 1c 01 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(*(uint32_t*)(&g[13] + (1)*4), 9, 284)
  00F6: af 00 24 00 00 00 01 44 01 00 00 02 03 00 00 00 01 0e 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(g[3], 14, 0)
