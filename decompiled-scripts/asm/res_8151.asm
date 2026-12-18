; G-NOME script resource #8151 (script ordinal 1734)
; script-image virtual address (relative): 0x000BB1BA  size: 0xA2 (162 bytes)
; file offset: 0x000D486F   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 162/162

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 5e 09 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(g[2398], 0)
  002E: af 00 0e 00 00 00 04 6b 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2411]))++
  003C: 5b 00 28 00 00 00 16 00 00 00 02 6b 09 00 00 02 fe 13 00 00 1a 00
        ; IF_EXPR  ; if !(g[2411] >= l[0]) goto L_0BB21E (else fallthrough; alternate target L_0BB20C)
L_0BB20C:
  0052: af 00 12 00 00 00 04 6b 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2411] = 0
L_0BB21E:
  0064: af 00 12 00 00 00 04 61 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2401] = 0
  0076: af 00 16 00 00 00 01 d9 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8153()
  008C: af 00 16 00 00 00 01 a6 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8102()
