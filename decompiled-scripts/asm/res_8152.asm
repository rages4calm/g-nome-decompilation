; G-NOME script resource #8152 (script ordinal 1735)
; script-image virtual address (relative): 0x000BB25C  size: 0xA8 (168 bytes)
; file offset: 0x000D4911   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 168/168

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 5e 09 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(g[2398], 0)
  002E: af 00 0e 00 00 00 04 6b 09 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2411]))--
  003C: 5b 00 2e 00 00 00 16 00 00 00 02 6b 09 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2411] < 0) goto L_0BB2C6 (else fallthrough; alternate target L_0BB2AE)
L_0BB2AE:
  0052: af 00 18 00 00 00 04 6b 09 00 00 02 fe 13 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[2411] = l[0] - 1
L_0BB2C6:
  006A: af 00 12 00 00 00 04 61 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2401] = 0
  007C: af 00 16 00 00 00 01 d9 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8153()
  0092: af 00 16 00 00 00 01 a7 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8103()
