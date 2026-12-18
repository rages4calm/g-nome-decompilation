; G-NOME script resource #2000 (script ordinal 495)
; script-image virtual address (relative): 0x000255E8  size: 0x216 (534 bytes)
; file offset: 0x0003EC9D   chunk: 1   fileIndex: 0
; instructions: 22  tables: 0  covered: 534/534

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 20 00 00 00 04 ff 13 00 00 01 05 08 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2053(g[973])
  0032: af 00 1e 00 00 00 04 00 14 00 00 02 12 07 00 00 01 01 00 00 00 12 01 96 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[2] = (g[1810] + 1) % 150
L_025638:
  0050: e3 00 70 01 00 00 16 00 00 00 02 00 14 00 00 02 12 07 00 00 1c 00
        ; IF_EXPR_ALT  ; if !(l[2] != g[1810]) goto L_0257A8 (else fallthrough; alternate target L_02564E)
L_02564E:
  0066: af 00 26 00 00 00 04 fe 13 00 00 01 2e 01 00 00 02 18 07 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ListGetElem(g[1816], l[2])
  008C: 5b 00 d4 00 00 00 46 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 1d 27 22 00 00 00 01 3d 01 00 00 02 cd 03 00 00 02 fe 13 00 00 0d 03 00 00 00 02 00 00 00 02 ff 13 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] != g[973] && ObjectDistance(g[973], l[0]) <= l[1]) goto L_025748 (else fallthrough; alternate target L_0256BA)
L_0256BA:
  00D2: af 00 12 00 00 00 04 12 07 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[2]
  00E4: af 00 12 00 00 00 04 13 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[0]
  00F6: 5b 00 48 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_025726 (else fallthrough; alternate target L_025702)
L_025702:
  011A: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 13 07 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, g[1811])
L_025726:
  013E: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
  0158: a2 00                                      RETURN         ; halt / return
  015A: 68 00 60 00 00 00                          JMP            ; goto L_0257A2
L_025748:
  0160: af 00 1e 00 00 00 04 00 14 00 00 02 00 14 00 00 01 01 00 00 00 12 01 96 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[2] = (l[2] + 1) % 150
  017E: 5b 00 3c 00 00 00 3a 00 00 00 02 12 07 00 00 02 00 14 00 00 17 26 21 00 00 00 02 12 07 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 00 14 00 00 01 00 00 00 00 17 1d 1e 00 00
        ; IF_EXPR  ; if !(g[1810] == l[2] || g[1810] == -1 && l[2] == 0) goto L_0257A2 (else fallthrough; alternate target L_0257A0)
L_0257A0:
  01B8: a2 00                                      RETURN         ; halt / return
L_0257A2:
  01BA: 68 00 96 fe ff ff                          JMP            ; goto L_025638
L_0257A8:
  01C0: 5b 00 18 00 00 00 16 00 00 00 02 00 14 00 00 02 12 07 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[1810]) goto L_0257C0 (else fallthrough; alternate target L_0257BE)
L_0257BE:
  01D6: a2 00                                      RETURN         ; halt / return
L_0257C0:
  01D8: af 00 12 00 00 00 04 12 07 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[2]
  01EA: af 00 12 00 00 00 04 13 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = 0
  01FC: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
