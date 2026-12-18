; G-NOME script resource #9058 (script ordinal 2074)
; script-image virtual address (relative): 0x000DBB94  size: 0x72 (114 bytes)
; file offset: 0x000F5249   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 114/114

  0000: 5b 00 72 00 00 00 2e 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 27 15 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 01 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[973] && l[0] == *(uint32_t*)(&g[1214] + (1)*4)) goto L_0DBC06 (else fallthrough; alternate target L_0DBBC2)
L_0DBBC2:
  002E: af 00 20 00 00 00 01 7e 20 00 00 01 08 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(8, 2)
  004E: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 81 01 00 00 01 02 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], g[385], 2)
