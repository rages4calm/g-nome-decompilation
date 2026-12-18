; G-NOME script resource #8739 (script ordinal 1870)
; script-image virtual address (relative): 0x000C6BDA  size: 0x60 (96 bytes)
; file offset: 0x000E028F   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 60 00 00 00 2e 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && l[0] == *(uint32_t*)(&g[13] + (0)*4)) goto L_0C6C3A (else fallthrough; alternate target L_0C6C08)
L_0C6C08:
  002E: af 00 20 00 00 00 01 3a 01 00 00 01 1f 22 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8735, 0)
  004E: af 00 12 00 00 00 04 d8 03 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 14
