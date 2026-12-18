; G-NOME script resource #9134 (script ordinal 2121)
; script-image virtual address (relative): 0x000E2434  size: 0x60 (96 bytes)
; file offset: 0x000FBAE9   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 60 00 00 00 2e 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 15 00 00 00 02 ff 13 00 00 04 35 00 00 00 01 05 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[1] == *(uint32_t*)(&g[53] + (5)*4)) goto L_0E2494 (else fallthrough; alternate target L_0E2462)
L_0E2462:
  002E: af 00 20 00 00 00 01 3a 01 00 00 01 a3 23 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9123, 0)
  004E: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
