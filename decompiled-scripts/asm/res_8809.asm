; G-NOME script resource #8809 (script ordinal 1923)
; script-image virtual address (relative): 0x000CB0FE  size: 0x60 (96 bytes)
; file offset: 0x000E47B3   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 60 00 00 00 2e 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 15 00 00 00 02 ff 13 00 00 04 49 00 00 00 01 03 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[1] == *(uint32_t*)(&g[73] + (3)*4)) goto L_0CB15E (else fallthrough; alternate target L_0CB12C)
L_0CB12C:
  002E: af 00 20 00 00 00 01 3a 01 00 00 01 60 22 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8800, 2)
  004E: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
