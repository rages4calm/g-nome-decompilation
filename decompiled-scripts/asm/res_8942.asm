; G-NOME script resource #8942 (script ordinal 2011)
; script-image virtual address (relative): 0x000D3F82  size: 0xF8 (248 bytes)
; file offset: 0x000ED637   chunk: 8   fileIndex: 0
; instructions: 8  tables: 0  covered: 248/248

  0000: 5b 00 3e 00 00 00 18 00 00 00 04 21 00 00 00 01 00 00 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[33] + (0)*4))) goto L_0D3FC0 (else fallthrough; alternate target L_0D3F9A)
L_0D3F9A:
  0018: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
  0038: 68 00 a0 00 00 00                          JMP            ; goto L_0D405A
L_0D3FC0:
  003E: 5b 00 9a 00 00 00 30 00 00 00 01 3d 01 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 0d 02 00 00 00 02 00 00 00 01 b0 04 00 00 19 00 00
        ; IF_EXPR  ; if !(ObjectDistance(l[0], *(uint32_t*)(&g[33] + (0)*4)) < 1200) goto L_0D405A (else fallthrough; alternate target L_0D3FF0)
L_0D3FF0:
  006E: af 00 20 00 00 00 01 7e 20 00 00 01 06 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(6, 2)
  008E: af 00 2a 00 00 00 01 27 09 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 01 0a 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], *(uint32_t*)(&g[33] + (0)*4), 10)
  00B8: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
L_0D405A:
  00D8: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
