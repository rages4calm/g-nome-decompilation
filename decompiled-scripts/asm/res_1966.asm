; G-NOME script resource #1966 (script ordinal 463)
; script-image virtual address (relative): 0x000233B2  size: 0xEC (236 bytes)
; file offset: 0x0003CA67   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 236/236

  0000: 5b 00 ec 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 200) goto L_02349E (else fallthrough; alternate target L_0233DC)
L_0233DC:
  002A: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) >= 100) goto L_023430 (else fallthrough; alternate target L_023406)
L_023406:
  0054: af 00 2a 00 00 00 01 4e 01 00 00 01 72 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(114, 1, 1, 1)
L_023430:
  007E: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 18 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 24)
  00A4: af 00 24 00 00 00 01 78 01 00 00 02 cd 03 00 00 02 fe 13 00 00 01 02 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxisAngle(g[973], l[0], 2)
  00C8: af 00 24 00 00 00 01 7a 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 18 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetTwistAngle(g[973], 0, 24)
