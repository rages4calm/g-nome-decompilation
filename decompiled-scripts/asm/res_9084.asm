; G-NOME script resource #9084 (script ordinal 2092)
; script-image virtual address (relative): 0x000DDD9E  size: 0x9A (154 bytes)
; file offset: 0x000F7453   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 154/154

  0000: 5b 00 9a 00 00 00 4a 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 01 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 02 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 03 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4)) goto L_0DDE38 (else fallthrough; alternate target L_0DDDE8)
L_0DDDE8:
  004A: 5b 00 50 00 00 00 1a 00 00 00 01 80 23 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; IF_EXPR  ; if !(script_9088()) goto L_0DDE38 (else fallthrough; alternate target L_0DDE02)
L_0DDE02:
  0064: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  0084: af 00 16 00 00 00 01 c5 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
