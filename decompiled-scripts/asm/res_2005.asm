; G-NOME script resource #2005 (script ordinal 500)
; script-image virtual address (relative): 0x00026042  size: 0x190 (400 bytes)
; file offset: 0x0003F6F7   chunk: 1   fileIndex: 0
; instructions: 18  tables: 0  covered: 400/400

  0000: af 00 16 00 00 00 01 47 02 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_583()
  0016: af 00 12 00 00 00 04 fe 13 00 00 01 10 27 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 10000
  0028: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_02607C:
  003A: e3 00 40 01 00 00 16 00 00 00 02 ff 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 150) goto L_0261BC (else fallthrough; alternate target L_026092)
L_026092:
  0050: 5b 00 16 01 00 00 2a 00 00 00 01 2e 01 00 00 02 18 07 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 02 cf 03 00 00 17 00 00
        ; IF_EXPR  ; if !(ListGetElem(g[1816], l[1]) == g[975]) goto L_0261A8 (else fallthrough; alternate target L_0260BC)
L_0260BC:
  007A: af 00 12 00 00 00 04 12 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[1]
  008C: af 00 12 00 00 00 04 13 07 00 00 02 cf 03 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = g[975]
  009E: af 00 2a 00 00 00 01 4e 01 00 00 01 81 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(129, 0, 1, 0)
  00C8: 5b 00 78 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_026182 (else fallthrough; alternate target L_02611A)
L_02611A:
  00D8: 5b 00 48 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_026162 (else fallthrough; alternate target L_02613E)
L_02613E:
  00FC: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 13 07 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, g[1811])
L_026162:
  0120: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
  013A: 68 00 2a 00 00 00                          JMP            ; goto L_0261A6
L_026182:
  0140: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, 0)
L_0261A6:
  0164: a2 00                                      RETURN         ; halt / return
L_0261A8:
  0166: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0174: 68 00 c6 fe ff ff                          JMP            ; goto L_02607C
L_0261BC:
  017A: af 00 16 00 00 00 01 d4 07 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
