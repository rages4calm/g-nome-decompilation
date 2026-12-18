; G-NOME script resource #8784 (script ordinal 1901)
; script-image virtual address (relative): 0x000C94DA  size: 0xAE (174 bytes)
; file offset: 0x000E2B8F   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 174/174

  0000: 5b 00 ae 00 00 00 22 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] != g[973]) goto L_0C9588 (else fallthrough; alternate target L_0C94FC)
L_0C94FC:
  0022: 5b 00 8c 00 00 00 52 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 97 01 00 00 1c 1d 27 15 00 00 00 02 fe 13 00 00 04 fd 00 00 00 01 00 00 00 00 03 1c 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100 && l[0] != g[407] && l[0] != *(uint32_t*)(&g[253] + (0)*4)) goto L_0C9588 (else fallthrough; alternate target L_0C954E)
L_0C954E:
  0074: af 00 12 00 00 00 04 c5 04 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 17
  0086: af 00 16 00 00 00 01 57 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8791()
  009C: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
