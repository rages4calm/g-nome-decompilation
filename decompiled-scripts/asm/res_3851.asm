; G-NOME script resource #3851 (script ordinal 1024)
; script-image virtual address (relative): 0x0005F02C  size: 0x90 (144 bytes)
; file offset: 0x000786E1   chunk: 3   fileIndex: 0
; instructions: 7  tables: 0  covered: 144/144

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_05F03E:
  0012: e3 00 7e 00 00 00 16 00 00 00 02 fe 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 20) goto L_05F0BC (else fallthrough; alternate target L_05F054)
L_05F054:
  0028: 5b 00 54 00 00 00 16 00 00 00 04 56 07 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1878] + (l[0])*4)) goto L_05F0A8 (else fallthrough; alternate target L_05F06A)
L_05F06A:
  003E: af 00 26 00 00 00 01 e4 08 00 00 04 56 07 00 00 02 fe 13 00 00 03 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2276(*(uint32_t*)(&g[1878] + (l[0])*4), 1)
  0064: af 00 18 00 00 00 04 56 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1878] + l[0]*4) = 0
L_05F0A8:
  007C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  008A: 68 00 88 ff ff ff                          JMP            ; goto L_05F03E
