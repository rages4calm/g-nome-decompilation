; G-NOME script resource #8756 (script ordinal 1880)
; script-image virtual address (relative): 0x000C78A4  size: 0x88 (136 bytes)
; file offset: 0x000E0F59   chunk: 8   fileIndex: 0
; instructions: 2  tables: 0  covered: 136/136

  0000: 5b 00 88 00 00 00 72 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 27 5a 00 00 00 02 fe 13 00 00 04 fd 00 00 00 01 00 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 01 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 02 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 03 00 00 00 03 17 1e 1d 00
        ; IF_EXPR  ; if !(l[1] == g[973] && (l[0] == *(uint32_t*)(&g[253] + (0)*4) || l[0] == *(uint32_t*)(&g[73] + (1)*4) || l[0] == *(uint32_t*)(&g[73] + (2)*4) || l[0] == *(uint32_t*)(&g[73] + (3)*4))) goto L_0C792C (else fallthrough; alternate target L_0C7916)
L_0C7916:
  0072: af 00 16 00 00 00 01 35 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8757()
