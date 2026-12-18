; G-NOME script resource #9033 (script ordinal 2065)
; script-image virtual address (relative): 0x000DA434  size: 0xE8 (232 bytes)
; file offset: 0x000F3AE9   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 232/232

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 2
L_0DA446:
  0012: e3 00 d6 00 00 00 16 00 00 00 02 fe 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 5) goto L_0DA51C (else fallthrough; alternate target L_0DA45C)
L_0DA45C:
  0028: 5b 00 ac 00 00 00 16 00 00 00 04 35 00 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[53] + (l[0])*4)) goto L_0DA508 (else fallthrough; alternate target L_0DA472)
L_0DA472:
  003E: af 00 4e 00 00 00 01 a3 01 00 00 04 35 00 00 00 02 fe 13 00 00 03 01 e0 07 00 00 01 0c 00 00 00 04 71 02 00 00 01 01 00 00 00 03 01 64 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(*(uint32_t*)(&g[53] + (l[0])*4), 2016, 12, *(uint32_t*)(&g[625] + (1)*4), 100, 100, 0, 0, 0)
  008C: af 00 48 00 00 00 01 a4 01 00 00 04 35 00 00 00 02 fe 13 00 00 03 01 e0 07 00 00 01 0c 00 00 00 02 8d 01 00 00 01 64 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(*(uint32_t*)(&g[53] + (l[0])*4), 2016, 12, g[397], 100, 100, 0, 0, 0)
L_0DA508:
  00D4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00E2: 68 00 30 ff ff ff                          JMP            ; goto L_0DA446
