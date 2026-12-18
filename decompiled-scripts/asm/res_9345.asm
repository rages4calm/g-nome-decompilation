; G-NOME script resource #9345 (script ordinal 2255)
; script-image virtual address (relative): 0x000EFBEA  size: 0x64 (100 bytes)
; file offset: 0x0010929F   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 100/100

  0000: 5b 00 64 00 00 00 2e 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 15 00 00 00 02 fe 13 00 00 04 11 01 00 00 01 00 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[0] == *(uint32_t*)(&g[273] + (0)*4)) goto L_0EFC4E (else fallthrough; alternate target L_0EFC18)
L_0EFC18:
  002E: af 00 24 00 00 00 01 54 01 00 00 02 c9 09 00 00 01 04 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2505], 4, 4000)
  0052: af 00 12 00 00 00 04 d8 03 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 14
