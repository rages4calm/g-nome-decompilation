; G-NOME script resource #8964 (script ordinal 2022)
; script-image virtual address (relative): 0x000D53A2  size: 0x68 (104 bytes)
; file offset: 0x000EEA57   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 104/104

  0000: 5b 00 48 00 00 00 3a 00 00 00 02 fe 13 00 00 02 59 01 00 00 17 27 22 00 00 00 02 ff 13 00 00 01 17 01 00 00 02 01 00 00 00 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[0] == g[345] && l[1] == GetProperty(g[1], 113)) goto L_0D53EA (else fallthrough; alternate target L_0D53DC)
L_0D53DC:
  003A: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
L_0D53EA:
  0048: af 00 20 00 00 00 01 4f 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2127(l[0], l[1])
