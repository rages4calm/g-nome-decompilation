; G-NOME script resource #8856 (script ordinal 1952)
; script-image virtual address (relative): 0x000CE20E  size: 0xFE (254 bytes)
; file offset: 0x000E78C3   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 254/254

  0000: 5b 00 fe 00 00 00 2e 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 26 15 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] || l[0] == *(uint32_t*)(&g[1214] + (0)*4)) goto L_0CE30C (else fallthrough; alternate target L_0CE23C)
L_0CE23C:
  002E: 5b 00 86 00 00 00 1c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4)) goto L_0CE2C2 (else fallthrough; alternate target L_0CE258)
L_0CE258:
  004A: af 00 20 00 00 00 01 49 08 00 00 02 fe 13 00 00 02 c9 02 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(l[0], g[713])
  006A: af 00 12 00 00 00 04 d8 03 00 00 01 99 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8857
  007C: c4 00 12 00 00 00 9c 22 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=8860, a2=5000, arg4=0);
  008E: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 06 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (6)*4))
  00AE: 68 00 50 00 00 00                          JMP            ; goto L_0CE30C
L_0CE2C2:
  00B4: 5b 00 4a 00 00 00 18 00 00 00 04 be 04 00 00 01 00 00 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0CE30C (else fallthrough; alternate target L_0CE2DA)
L_0CE2DA:
  00CC: af 00 12 00 00 00 04 d8 03 00 00 01 9b 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8859
  00DE: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 06 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (6)*4))
