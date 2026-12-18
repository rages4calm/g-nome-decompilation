; G-NOME script resource #2367 (script ordinal 822)
; script-image virtual address (relative): 0x00043742  size: 0x92 (146 bytes)
; file offset: 0x0005CDF7   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 146/146

  0000: 5b 00 12 00 00 00 10 00 00 00 02 22 07 00 00 00
        ; IF_EXPR  ; if !(g[1826]) goto L_043754 (else fallthrough; alternate target L_043752)
L_043752:
  0010: a2 00                                      RETURN         ; halt / return
L_043754:
  0012: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 126)
  0038: 5b 00 24 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_04379E (else fallthrough; alternate target L_04378C)
L_04378C:
  004A: af 00 12 00 00 00 04 fe 13 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[973]
L_04379E:
  005C: af 00 20 00 00 00 01 71 06 00 00 02 fe 13 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1649(l[0], 0)
  007C: af 00 16 00 00 00 01 3a 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2362()
