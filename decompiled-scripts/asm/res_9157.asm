; G-NOME script resource #9157 (script ordinal 2137)
; script-image virtual address (relative): 0x000E3EEE  size: 0x90 (144 bytes)
; file offset: 0x000FD5A3   chunk: 9   fileIndex: 0
; instructions: 6  tables: 0  covered: 144/144

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0E3F00:
  0012: e3 00 7e 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0E3F7E (else fallthrough; alternate target L_0E3F16)
L_0E3F16:
  0028: af 00 2a 00 00 00 01 27 09 00 00 04 35 00 00 00 02 ff 13 00 00 03 02 cd 03 00 00 01 03 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[53] + (l[1])*4), g[973], 3)
  0052: af 00 2a 00 00 00 01 27 09 00 00 04 11 01 00 00 02 ff 13 00 00 03 02 cd 03 00 00 01 03 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[273] + (l[1])*4), g[973], 3)
  007C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  008A: 68 00 88 ff ff ff                          JMP            ; goto L_0E3F00
