; G-NOME script resource #9087 (script ordinal 2095)
; script-image virtual address (relative): 0x000DDF92  size: 0x234 (564 bytes)
; file offset: 0x000F7647   chunk: 9   fileIndex: 0
; instructions: 18  tables: 0  covered: 564/564

  0000: 5b 00 34 02 00 00 16 00 00 00 02 c3 02 00 00 01 05 00 00 00 19 00
        ; IF_EXPR  ; if !(g[707] < 5) goto L_0DE1C6 (else fallthrough; alternate target L_0DDFA8)
L_0DDFA8:
  0016: af 00 26 00 00 00 04 fe 13 00 00 01 99 00 00 00 01 00 00 00 00 01 e8 03 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = RANDOM_RANGE(0, 1000)
  003C: af 00 3c 00 00 00 04 ff 13 00 00 01 48 08 00 00 04 df 00 00 00 01 00 00 00 00 03 01 03 00 00 00 01 03 00 00 00 01 01 00 00 00 0f 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = script_2120(*(uint32_t*)(&g[223] + (0)*4), 3, 3, -1, 0)
  0078: 5b 00 62 00 00 00 16 00 00 00 02 fe 13 00 00 01 02 00 00 00 16 00
        ; IF_EXPR  ; if !(l[0] % 2) goto L_0DE06C (else fallthrough; alternate target L_0DE020)
L_0DE020:
  008E: af 00 26 00 00 00 01 31 08 00 00 02 53 02 00 00 02 ff 13 00 00 01 01 00 00 00 0f 0e 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(g[595], l[1], -1)
  00B4: af 00 20 00 00 00 01 c1 08 00 00 02 53 02 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(g[595], 0)
  00D4: 68 00 4c 00 00 00                          JMP            ; goto L_0DE0B2
L_0DE06C:
  00DA: af 00 26 00 00 00 01 31 08 00 00 02 8d 01 00 00 02 ff 13 00 00 01 01 00 00 00 0f 0e 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(g[397], l[1], -1)
  0100: af 00 20 00 00 00 01 c1 08 00 00 02 8d 01 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(g[397], 0)
L_0DE0B2:
  0120: 5b 00 68 00 00 00 3c 00 00 00 04 11 01 00 00 01 00 00 00 00 03 27 23 00 00 00 01 17 01 00 00 04 11 01 00 00 01 00 00 00 00 03 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[273] + (0)*4) && !(GetProperty(*(uint32_t*)(&g[273] + (0)*4), 77))) goto L_0DE11A (else fallthrough; alternate target L_0DE0EE)
L_0DE0EE:
  015C: af 00 26 00 00 00 01 49 08 00 00 02 ff 13 00 00 04 11 01 00 00 01 00 00 00 00 03 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(l[1], *(uint32_t*)(&g[273] + (0)*4))
  0182: 68 00 92 00 00 00                          JMP            ; goto L_0DE1A6
L_0DE11A:
  0188: 5b 00 68 00 00 00 3c 00 00 00 04 11 01 00 00 01 01 00 00 00 03 27 23 00 00 00 01 17 01 00 00 04 11 01 00 00 01 01 00 00 00 03 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[273] + (1)*4) && !(GetProperty(*(uint32_t*)(&g[273] + (1)*4), 77))) goto L_0DE182 (else fallthrough; alternate target L_0DE156)
L_0DE156:
  01C4: af 00 26 00 00 00 01 49 08 00 00 02 ff 13 00 00 04 11 01 00 00 01 01 00 00 00 03 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(l[1], *(uint32_t*)(&g[273] + (1)*4))
  01EA: 68 00 2a 00 00 00                          JMP            ; goto L_0DE1A6
L_0DE182:
  01F0: af 00 24 00 00 00 01 2b 09 00 00 02 ff 13 00 00 01 03 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[1], 3, 2000)
L_0DE1A6:
  0214: c4 00 12 00 00 00 7f 23 00 00 20 4e 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9087, a2=20000, arg4=0);
  0226: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
