; G-NOME script resource #8944 (script ordinal 2013)
; script-image virtual address (relative): 0x000D4198  size: 0xD4 (212 bytes)
; file offset: 0x000ED84D   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 212/212

  0000: 5b 00 d4 00 00 00 22 00 00 00 02 05 00 00 00 27 0f 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[5] && l[0] == g[5]) goto L_0D426C (else fallthrough; alternate target L_0D41BA)
L_0D41BA:
  0022: 5b 00 36 00 00 00 16 00 00 00 04 21 00 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[33] + (0)*4)) goto L_0D41F0 (else fallthrough; alternate target L_0D41D0)
L_0D41D0:
  0038: af 00 20 00 00 00 01 7e 20 00 00 01 06 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(6, 2)
L_0D41F0:
  0058: af 00 20 00 00 00 01 7e 20 00 00 01 07 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(7, 2)
  0078: af 00 20 00 00 00 01 7c 01 00 00 02 05 00 00 00 01 bb 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[5], 1723)
  0098: af 00 2a 00 00 00 01 27 09 00 00 02 05 00 00 00 04 21 00 00 00 01 00 00 00 00 03 01 02 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(g[5], *(uint32_t*)(&g[33] + (0)*4), 2)
  00C2: af 00 12 00 00 00 04 db 03 00 00 01 f1 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 8945
