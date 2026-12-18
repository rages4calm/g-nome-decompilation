; G-NOME script resource #9350 (script ordinal 2260)
; script-image virtual address (relative): 0x000F0150  size: 0x36 (54 bytes)
; file offset: 0x00109805   chunk: 9   fileIndex: 0
; instructions: 2  tables: 0  covered: 54/54

  0000: 5b 00 36 00 00 00 16 00 00 00 04 0d 00 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (0)*4)) goto L_0F0186 (else fallthrough; alternate target L_0F0166)
L_0F0166:
  0016: af 00 20 00 00 00 01 a1 01 00 00 04 0d 00 00 00 01 00 00 00 00 03 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(*(uint32_t*)(&g[13] + (0)*4))
