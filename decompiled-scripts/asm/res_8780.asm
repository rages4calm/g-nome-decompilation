; G-NOME script resource #8780 (script ordinal 1897)
; script-image virtual address (relative): 0x000C9160  size: 0x184 (388 bytes)
; file offset: 0x000E2815   chunk: 8   fileIndex: 0
; instructions: 14  tables: 0  covered: 388/388

  0000: 5b 00 84 01 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0C92E4 (else fallthrough; alternate target L_0C9176)
L_0C9176:
  0016: 5b 00 22 01 00 00 44 00 00 00 02 fe 13 00 00 02 97 01 00 00 17 26 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 01 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[407] || l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == *(uint32_t*)(&g[13] + (1)*4)) goto L_0C9298 (else fallthrough; alternate target L_0C91BA)
L_0C91BA:
  005A: 5b 00 40 00 00 00 16 00 00 00 04 49 00 00 00 01 03 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[73] + (3)*4)) goto L_0C91FA (else fallthrough; alternate target L_0C91D0)
L_0C91D0:
  0070: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 03 00 00 00 03 02 fe 13 00 00 01 02 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (3)*4), l[0], 2)
L_0C91FA:
  009A: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 97 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[407]) goto L_0C9236 (else fallthrough; alternate target L_0C9210)
L_0C9210:
  00B0: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  00D0: 68 00 26 00 00 00                          JMP            ; goto L_0C9256
L_0C9236:
  00D6: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
L_0C9256:
  00F6: af 00 2a 00 00 00 01 74 01 00 00 04 71 02 00 00 01 00 00 00 00 03 01 02 00 00 00 01 51 22 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8785)
  0120: af 00 12 00 00 00 04 d9 03 00 00 01 4e 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[985] = 8782
  0132: 68 00 52 00 00 00                          JMP            ; goto L_0C92E4
L_0C9298:
  0138: 5b 00 4c 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0C92E4 (else fallthrough; alternate target L_0C92AE)
L_0C92AE:
  014E: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  016E: af 00 16 00 00 00 01 c5 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
