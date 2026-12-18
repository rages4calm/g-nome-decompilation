; G-NOME script resource #3839 (script ordinal 1012)
; script-image virtual address (relative): 0x0005D9F4  size: 0x166 (358 bytes)
; file offset: 0x000770A9   chunk: 3   fileIndex: 0
; instructions: 12  tables: 0  covered: 358/358

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 18 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 7a 05 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 0*4) = 1402
  002A: af 00 18 00 00 00 04 6c 07 00 00 01 01 00 00 00 06 02 6a 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 1*4) = g[1898]
  0042: 02 00                                      NOP            ; nop();
L_05DA38:
  0044: e3 00 e0 00 00 00 16 00 00 00 02 fe 13 00 00 02 6a 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[1898]) goto L_05DB18 (else fallthrough; alternate target L_05DA4E)
L_05DA4E:
  005A: af 00 3c 00 00 00 04 6c 07 00 00 01 03 00 00 00 02 fe 13 00 00 14 01 02 00 00 00 12 06 01 52 00 00 00 01 fa 0e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + (3 * l[0] + 2)*4) = ARRAY_GET(3834, l[0], 0)
  0096: af 00 3c 00 00 00 04 6c 07 00 00 01 03 00 00 00 02 fe 13 00 00 14 01 03 00 00 00 12 06 01 52 00 00 00 01 fa 0e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + (3 * l[0] + 3)*4) = ARRAY_GET(3834, l[0], 1)
  00D2: af 00 3c 00 00 00 04 6c 07 00 00 01 03 00 00 00 02 fe 13 00 00 14 01 04 00 00 00 12 06 01 52 00 00 00 01 fa 0e 00 00 02 fe 13 00 00 01 02 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + (3 * l[0] + 4)*4) = ARRAY_GET(3834, l[0], 2)
  010E: 02 00                                      NOP            ; nop();
  0110: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  011E: 68 00 26 ff ff ff                          JMP            ; goto L_05DA38
L_05DB18:
  0124: af 00 42 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 04 00 00 00 01 02 00 00 00 01 03 00 00 00 02 6a 07 00 00 14 12 14 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * (2 + 3 * g[1898]))
