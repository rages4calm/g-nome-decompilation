; G-NOME script resource #1889 (script ordinal 401)
; script-image virtual address (relative): 0x0002120C  size: 0x8A (138 bytes)
; file offset: 0x0003A8C1   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 138/138

  0000: af 00 18 00 00 00 04 fe 13 00 00 04 00 07 00 00 02 07 07 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[0] = *(uint32_t*)(&g[1792] + (g[1799])*4)
  0018: 5b 00 38 00 00 00 18 00 00 00 04 09 07 00 00 02 07 07 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1801] + (g[1799])*4))) goto L_02125C (else fallthrough; alternate target L_02123C)
L_02123C:
  0030: 75 00 fe 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[0]);
  0038: af 00 18 00 00 00 04 09 07 00 00 02 07 07 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1801] + g[1799]*4) = 1
L_02125C:
  0050: af 00 24 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 18, 0)
  0074: af 00 16 00 00 00 01 66 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1894()
