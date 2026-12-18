; G-NOME script resource #9031 (script ordinal 2063)
; script-image virtual address (relative): 0x000DA17E  size: 0x22A (554 bytes)
; file offset: 0x000F3833   chunk: 8   fileIndex: 0
; instructions: 22  tables: 0  covered: 554/554

  0000: 5b 00 18 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[973]) goto L_0DA196 (else fallthrough; alternate target L_0DA194)
L_0DA194:
  0016: a2 00                                      RETURN         ; halt / return
L_0DA196:
  0018: af 00 12 00 00 00 04 01 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 2
L_0DA1A8:
  002A: e3 00 ac 00 00 00 16 00 00 00 02 01 14 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 5) goto L_0DA254 (else fallthrough; alternate target L_0DA1BE)
L_0DA1BE:
  0040: 5b 00 82 00 00 00 40 00 00 00 04 35 00 00 00 02 01 14 00 00 03 27 28 00 00 00 01 3d 01 00 00 02 cd 03 00 00 04 35 00 00 00 02 01 14 00 00 03 0d 04 00 00 00 02 00 00 00 01 bc 02 00 00 19 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[53] + (l[3])*4) && ObjectDistance(g[973], *(uint32_t*)(&g[53] + (l[3])*4)) < 700) goto L_0DA240 (else fallthrough; alternate target L_0DA1FE)
L_0DA1FE:
  0080: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 01 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (1)*4))
  00A0: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 07 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (7)*4))
  00C0: a2 00                                      RETURN         ; halt / return
L_0DA240:
  00C2: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00D0: 68 00 5a ff ff ff                          JMP            ; goto L_0DA1A8
L_0DA254:
  00D6: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0DA266:
  00E8: e3 00 54 00 00 00 16 00 00 00 02 01 14 00 00 01 06 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 6) goto L_0DA2BA (else fallthrough; alternate target L_0DA27C)
L_0DA27C:
  00FE: af 00 2a 00 00 00 01 27 09 00 00 04 11 01 00 00 02 01 14 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[273] + (l[3])*4), g[973], 2)
  0128: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0136: 68 00 b2 ff ff ff                          JMP            ; goto L_0DA266
L_0DA2BA:
  013C: af 00 2a 00 00 00 01 27 09 00 00 04 35 00 00 00 01 05 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[53] + (5)*4), g[973], 2)
  0166: af 00 2a 00 00 00 01 27 09 00 00 04 35 00 00 00 01 06 00 00 00 03 02 cd 03 00 00 01 03 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[53] + (6)*4), g[973], 3)
  0190: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 01 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (1)*4))
  01B0: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 07 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (7)*4))
  01D0: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 02 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (2)*4))
  01F0: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 08 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (8)*4))
  0210: af 00 1a 00 00 00 01 c9 08 00 00 01 98 3a 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(15000)
