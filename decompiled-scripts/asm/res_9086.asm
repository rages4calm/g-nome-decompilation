; G-NOME script resource #9086 (script ordinal 2094)
; script-image virtual address (relative): 0x000DDEEE  size: 0xA4 (164 bytes)
; file offset: 0x000F75A3   chunk: 9   fileIndex: 0
; instructions: 5  tables: 0  covered: 164/164

  0000: 5b 00 a4 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[0], g[973]))) goto L_0DDF92 (else fallthrough; alternate target L_0DDF12)
L_0DDF12:
  0024: 5b 00 80 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0DDF92 (else fallthrough; alternate target L_0DDF28)
L_0DDF28:
  003A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
  005A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 01 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (1)*4))
  007A: af 00 2a 00 00 00 01 4e 01 00 00 01 8d 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(141, 1, 1, 0)
