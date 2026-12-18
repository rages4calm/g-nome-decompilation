; G-NOME script resource #454 (script ordinal 151)
; script-image virtual address (relative): 0x00009E84  size: 0x1D6 (470 bytes)
; file offset: 0x00023539   chunk: 0   fileIndex: 0
; instructions: 19  tables: 0  covered: 470/470

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 d6 04 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1238]
L_009E96:
  0012: e3 00 c4 01 00 00 16 00 00 00 02 fe 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 5) goto L_00A05A (else fallthrough; alternate target L_009EAC)
L_009EAC:
  0028: af 00 1e 00 00 00 04 fe 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 01 05 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[0] = (l[0] + 1) % 5
  0046: 5b 00 2a 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_009EF4 (else fallthrough; alternate target L_009EE0)
L_009EE0:
  005C: af 00 12 00 00 00 04 d6 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1238] = 0
  006E: a2 00                                      RETURN         ; halt / return
L_009EF4:
  0070: 5b 00 60 01 00 00 16 00 00 00 04 d1 04 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1233] + (l[0])*4)) goto L_00A054 (else fallthrough; alternate target L_009F0A)
L_009F0A:
  0086: af 00 12 00 00 00 04 d6 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1238] = l[0]
  0098: af 00 30 00 00 00 01 4e 01 00 00 04 d7 04 00 00 02 fe 13 00 00 03 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(*(uint32_t*)(&g[1239] + (l[0])*4), 1, 1, 1)
  00C8: af 00 18 00 00 00 04 ff 13 00 00 04 d1 04 00 00 02 d6 04 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[1233] + (g[1238])*4)
  00E0: 5b 00 ee 00 00 00 2e 00 00 00 02 ff 13 00 00 27 1c 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[1] && GetProperty(g[973], 69)) goto L_00A052 (else fallthrough; alternate target L_009F92)
L_009F92:
  010E: af 00 1a 00 00 00 01 a1 01 00 00 02 cd 03 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(g[973])
  0128: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
  013A: af 00 34 00 00 00 04 01 14 00 00 01 29 09 00 00 02 cd 03 00 00 02 ff 13 00 00 02 00 14 00 00 01 64 00 00 00 01 64 00 00 00 0e 04 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2345(g[973], l[1], l[2], 100, 100)
  016E: 5b 00 60 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_00A052 (else fallthrough; alternate target L_00A00A)
L_00A00A:
  0186: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, l[1])
  01AA: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 13 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 19, 0)
L_00A052:
  01CE: a2 00                                      RETURN         ; halt / return
L_00A054:
  01D0: 68 00 42 fe ff ff                          JMP            ; goto L_009E96
