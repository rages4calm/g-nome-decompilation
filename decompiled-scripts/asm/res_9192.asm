; G-NOME script resource #9192 (script ordinal 2168)
; script-image virtual address (relative): 0x000E7DDE  size: 0xFE (254 bytes)
; file offset: 0x00101493   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 254/254

  0000: 5b 00 fe 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[0], g[973]))) goto L_0E7EDC (else fallthrough; alternate target L_0E7E02)
L_0E7E02:
  0024: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0E7E2A (else fallthrough; alternate target L_0E7E18)
L_0E7E18:
  003A: af 00 12 00 00 00 04 ba 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2490] = 1
L_0E7E2A:
  004C: af 00 1a 00 00 00 01 e9 23 00 00 01 01 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9193(1)
  0066: af 00 20 00 00 00 01 3a 01 00 00 01 d7 23 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9175, 0)
  0086: af 00 24 00 00 00 01 74 01 00 00 02 6f 01 00 00 01 02 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[367], 2, 0)
  00AA: af 00 2a 00 00 00 01 dd 23 00 00 04 be 04 00 00 01 00 00 00 00 03 02 6d 01 00 00 02 6f 01 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9181(*(uint32_t*)(&g[1214] + (0)*4), g[365], g[367])
  00D4: af 00 2a 00 00 00 01 dd 23 00 00 04 be 04 00 00 01 01 00 00 00 03 02 6d 01 00 00 02 6f 01 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9181(*(uint32_t*)(&g[1214] + (1)*4), g[365], g[367])
