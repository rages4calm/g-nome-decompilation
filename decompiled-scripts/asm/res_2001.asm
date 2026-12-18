; G-NOME script resource #2001 (script ordinal 496)
; script-image virtual address (relative): 0x000257FE  size: 0x260 (608 bytes)
; file offset: 0x0003EEB3   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 608/608

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 18 00 00 00 04 ff 13 00 00 02 12 07 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[1810] - 1
  002A: af 00 20 00 00 00 04 00 14 00 00 01 05 08 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_2053(g[973])
  004A: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 0) goto L_025876 (else fallthrough; alternate target L_02585E)
L_02585E:
  0060: af 00 18 00 00 00 04 ff 13 00 00 01 96 00 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = 150 - 1
L_025876:
  0078: e3 00 6e 01 00 00 16 00 00 00 02 ff 13 00 00 02 12 07 00 00 1c 00
        ; IF_EXPR_ALT  ; if !(l[1] != g[1810]) goto L_0259E4 (else fallthrough; alternate target L_02588C)
L_02588C:
  008E: af 00 26 00 00 00 04 fe 13 00 00 01 2e 01 00 00 02 18 07 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ListGetElem(g[1816], l[1])
  00B4: 5b 00 d4 00 00 00 46 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 1d 27 22 00 00 00 01 3d 01 00 00 02 cd 03 00 00 02 fe 13 00 00 0d 03 00 00 00 02 00 00 00 02 00 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] != g[973] && ObjectDistance(g[973], l[0]) <= l[2]) goto L_025986 (else fallthrough; alternate target L_0258F8)
L_0258F8:
  00FA: af 00 12 00 00 00 04 12 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[1]
  010C: af 00 12 00 00 00 04 13 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[0]
  011E: 5b 00 48 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_025964 (else fallthrough; alternate target L_025940)
L_025940:
  0142: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 13 07 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, g[1811])
L_025964:
  0166: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
  0180: a2 00                                      RETURN         ; halt / return
  0182: 68 00 5e 00 00 00                          JMP            ; goto L_0259DE
L_025986:
  0188: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] - 1
  01A0: 5b 00 40 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 27 10 00 00 00 02 12 07 00 00 01 01 00 00 00 0f 1c 1d 00
        ; IF_EXPR  ; if !(l[1] < 0 && g[1810] != -1) goto L_0259DE (else fallthrough; alternate target L_0259C6)
L_0259C6:
  01C8: af 00 18 00 00 00 04 ff 13 00 00 01 96 00 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = 150 - 1
L_0259DE:
  01E0: 68 00 98 fe ff ff                          JMP            ; goto L_025876
L_0259E4:
  01E6: 5b 00 3c 00 00 00 3a 00 00 00 02 12 07 00 00 02 ff 13 00 00 17 26 21 00 00 00 02 12 07 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 1d 1e 00 00
        ; IF_EXPR  ; if !(g[1810] == l[1] || g[1810] == -1 && l[1] == 0) goto L_025A20 (else fallthrough; alternate target L_025A1E)
L_025A1E:
  0220: a2 00                                      RETURN         ; halt / return
L_025A20:
  0222: af 00 12 00 00 00 04 12 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[1]
  0234: af 00 12 00 00 00 04 13 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = 0
  0246: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
