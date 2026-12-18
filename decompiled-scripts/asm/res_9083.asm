; G-NOME script resource #9083 (script ordinal 2091)
; script-image virtual address (relative): 0x000DDC02  size: 0x19C (412 bytes)
; file offset: 0x000F72B7   chunk: 9   fileIndex: 0
; instructions: 14  tables: 0  covered: 412/412

  0000: 5b 00 9c 01 00 00 2e 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (0)*4) && l[1] == g[1]) goto L_0DDD9E (else fallthrough; alternate target L_0DDC30)
L_0DDC30:
  002E: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
  004E: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 01 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (1)*4))
  006E: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  008E: af 00 24 00 00 00 01 54 01 00 00 01 72 23 00 00 01 00 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9074, 0, 4000)
  00B2: af 00 2a 00 00 00 01 30 08 00 00 04 0d 00 00 00 01 04 00 00 00 01 84 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2096(&g[13], 4, 132, 1)
  00DC: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0DDCF0:
  00EE: e3 00 6a 00 00 00 16 00 00 00 02 00 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 4) goto L_0DDD5A (else fallthrough; alternate target L_0DDD06)
L_0DDD06:
  0104: af 00 40 00 00 00 01 2c 09 00 00 04 0d 00 00 00 02 00 14 00 00 03 02 fe 13 00 00 01 02 00 00 00 01 2c 01 00 00 01 64 00 00 00 02 00 14 00 00 14 12 01 64 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[13] + (l[2])*4), l[0], 2, 300 + 100 * l[2], 100)
  0144: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0152: 68 00 9c ff ff ff                          JMP            ; goto L_0DDCF0
L_0DDD5A:
  0158: af 00 20 00 00 00 01 3a 01 00 00 01 6c 23 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9068, 1)
  0178: c4 00 12 00 00 00 7f 23 00 00 20 4e 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9087, a2=20000, arg4=0);
  018A: af 00 12 00 00 00 04 d8 03 00 00 01 7c 23 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 9084
