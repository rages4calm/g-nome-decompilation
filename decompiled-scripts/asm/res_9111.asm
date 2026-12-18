; G-NOME script resource #9111 (script ordinal 2106)
; script-image virtual address (relative): 0x000E031C  size: 0x6C (108 bytes)
; file offset: 0x000F99D1   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 108/108

  0000: 5b 00 6c 00 00 00 28 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 27 0f 00 00 00 02 ff 13 00 00 02 03 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[397] && l[1] == g[3]) goto L_0E0388 (else fallthrough; alternate target L_0E0344)
L_0E0344:
  0028: af 00 24 00 00 00 01 54 01 00 00 01 91 23 00 00 01 08 00 00 00 01 b8 0b 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9105, 8, 3000)
  004C: af 00 20 00 00 00 01 c6 08 00 00 01 88 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(5000, 0)
