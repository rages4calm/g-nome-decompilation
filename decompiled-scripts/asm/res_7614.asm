; G-NOME script resource #7614 (script ordinal 1627)
; script-image virtual address (relative): 0x000A768C  size: 0x56 (86 bytes)
; file offset: 0x000C0D41   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 8f 08 00 00 01 08 00 00 00 12 02 94 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2191] + 8 < g[2196]) goto L_0A76CC (else fallthrough; alternate target L_0A76A8)
L_0A76A8:
  001C: af 00 0e 00 00 00 04 8f 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2191]))++
  002A: af 00 16 00 00 00 01 b8 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7608()
L_0A76CC:
  0040: af 00 16 00 00 00 01 c0 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7616()
