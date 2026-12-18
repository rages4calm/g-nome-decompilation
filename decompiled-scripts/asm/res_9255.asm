; G-NOME script resource #9255 (script ordinal 2218)
; script-image virtual address (relative): 0x000EDD0A  size: 0xD4 (212 bytes)
; file offset: 0x001073BF   chunk: 9   fileIndex: 0
; instructions: 9  tables: 0  covered: 212/212

  0000: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[3]) goto L_0EDD6A (else fallthrough; alternate target L_0EDD20)
L_0EDD20:
  0016: af 00 12 00 00 00 04 c2 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2498] = 1
  0028: af 00 20 00 00 00 01 c6 08 00 00 01 b8 0b 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(3000, 0)
  0048: af 00 12 00 00 00 04 03 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[3] = 0
  005A: 68 00 7a 00 00 00                          JMP            ; goto L_0EDDDE
L_0EDD6A:
  0060: 5b 00 74 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0EDDDE (else fallthrough; alternate target L_0EDD80)
L_0EDD80:
  0076: af 00 24 00 00 00 01 74 01 00 00 02 5d 01 00 00 01 2a 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[349], 42, 1)
  009A: af 00 1a 00 00 00 01 52 08 00 00 02 65 01 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(g[357])
  00B4: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
