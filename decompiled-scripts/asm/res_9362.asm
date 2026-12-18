; G-NOME script resource #9362 (script ordinal 2271)
; script-image virtual address (relative): 0x000F0C14  size: 0x64 (100 bytes)
; file offset: 0x0010A2C9   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 100/100

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0F0C28 (else fallthrough; alternate target L_0F0C26)
L_0F0C26:
  0012: a2 00                                      RETURN         ; halt / return
L_0F0C28:
  0014: 5b 00 50 00 00 00 36 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 17 26 0a 00 00 00 02 7d 01 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 54) == 0 || !(g[381])) goto L_0F0C78 (else fallthrough; alternate target L_0F0C5E)
L_0F0C5E:
  004A: af 00 1a 00 00 00 01 39 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2105(l[0])
