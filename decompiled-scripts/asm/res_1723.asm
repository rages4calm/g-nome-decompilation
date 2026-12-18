; G-NOME script resource #1723 (script ordinal 338)
; script-image virtual address (relative): 0x0001D9F2  size: 0x204 (516 bytes)
; file offset: 0x000370A7   chunk: 1   fileIndex: 0
; instructions: 17  tables: 0  covered: 516/516

  0000: 5b 00 38 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_01DA2A (else fallthrough; alternate target L_01DA08)
L_01DA08:
  0016: af 00 20 00 00 00 01 bf 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1727(l[0], l[1])
  0036: a2 00                                      RETURN         ; halt / return
L_01DA2A:
  0038: 5b 00 26 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_01DA50 (else fallthrough; alternate target L_01DA4E)
L_01DA4E:
  005C: a2 00                                      RETURN         ; halt / return
L_01DA50:
  005E: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 5f 00 00 00 0d 02 00 00 00 02 00 00 00 0d 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, GetProperty(l[0], 95))
  0096: af 00 3e 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8f 00 00 00 0d 02 00 00 00 02 00 00 00 02 ff 13 00 00 13 0d 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, GetProperty(l[0], 143) - l[1])
  00D4: af 00 12 00 00 00 04 14 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1812] = l[1]
  00E6: 5b 00 4c 00 00 00 26 00 00 00 02 d6 03 00 00 10 26 12 00 00 00 01 08 02 00 00 0d 02 00 00 00 00 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(!(g[982]) || DPPlayerIsHost()) goto L_01DB24 (else fallthrough; alternate target L_01DAFE)
L_01DAFE:
  010C: af 00 20 00 00 00 01 a3 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_419(l[0], l[1])
  012C: 68 00 54 00 00 00                          JMP            ; goto L_01DB72
L_01DB24:
  0132: 5b 00 4e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 77))) goto L_01DB72 (else fallthrough; alternate target L_01DB48)
L_01DB48:
  0156: af 00 2a 00 00 00 01 77 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 02 00 00 00 02 ff 13 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxis(l[0], 0, 2, l[1])
L_01DB72:
  0180: af 00 20 00 00 00 01 11 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2065(l[0], l[1])
  01A0: af 00 20 00 00 00 01 90 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1680(l[0], l[1])
  01C0: 5b 00 44 00 00 00 24 00 00 00 01 c0 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_1728(l[0], l[1]))) goto L_01DBF6 (else fallthrough; alternate target L_01DBD6)
L_01DBD6:
  01E4: af 00 20 00 00 00 01 e0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2272(l[0], l[1])
