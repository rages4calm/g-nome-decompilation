; G-NOME script resource #9216 (script ordinal 2186)
; script-image virtual address (relative): 0x000EA68C  size: 0x7C (124 bytes)
; file offset: 0x00103D41   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 124/124

  0000: 5b 00 7c 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 0f 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && l[0] == g[373]) goto L_0EA708 (else fallthrough; alternate target L_0EA6B4)
L_0EA6B4:
  0028: 5b 00 54 00 00 00 34 00 00 00 02 5d 01 00 00 27 22 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[349] && GetProperty(g[349], 42) == 0) goto L_0EA708 (else fallthrough; alternate target L_0EA6E8)
L_0EA6E8:
  005C: af 00 20 00 00 00 01 c6 08 00 00 01 88 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(5000, 0)
