; G-NOME script resource #8943 (script ordinal 2012)
; script-image virtual address (relative): 0x000D407A  size: 0x11E (286 bytes)
; file offset: 0x000ED72F   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 286/286

  0000: 5b 00 1e 01 00 00 38 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 1d 27 09 00 00 00 02 05 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[973] && g[5]) goto L_0D4198 (else fallthrough; alternate target L_0D40B2)
L_0D40B2:
  0038: af 00 20 00 00 00 01 3a 01 00 00 01 de 22 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8926, 1)
  0058: 5b 00 b4 00 00 00 28 00 00 00 02 42 08 00 00 01 02 00 00 00 1a 27 10 00 00 00 04 21 00 00 00 01 02 00 00 00 03 10 1d 00
        ; IF_EXPR  ; if !(g[2114] >= 2 && !(*(uint32_t*)(&g[33] + (2)*4))) goto L_0D4186 (else fallthrough; alternate target L_0D40FA)
L_0D40FA:
  0080: af 00 42 00 00 00 04 21 00 00 00 01 02 00 00 00 06 01 48 08 00 00 04 71 00 00 00 01 02 00 00 00 03 01 02 00 00 00 01 02 00 00 00 01 01 00 00 00 0f 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 2*4) = script_2120(*(uint32_t*)(&g[113] + (2)*4), 2, 2, -1, 1)
  00C2: af 00 20 00 00 00 01 25 08 00 00 04 21 00 00 00 01 02 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[33] + (2)*4))
  00E2: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 02 00 00 00 03 02 05 00 00 00 01 02 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (2)*4), g[5], 2)
L_0D4186:
  010C: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
