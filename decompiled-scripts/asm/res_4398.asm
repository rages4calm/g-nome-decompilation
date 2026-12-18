; G-NOME script resource #4398 (script ordinal 1131)
; script-image virtual address (relative): 0x000635D8  size: 0x2D6 (726 bytes)
; file offset: 0x0007CC8D   chunk: 4   fileIndex: 0
; instructions: 24  tables: 0  covered: 726/726

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 01 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 270) goto L_063604 (else fallthrough; alternate target L_063602)
L_063602:
  002A: a2 00                                      RETURN         ; halt / return
L_063604:
  002C: af 00 12 00 00 00 04 01 14 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 14
  003E: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 14)
  0064: 5b 00 60 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_06369C (else fallthrough; alternate target L_063652)
L_063652:
  007A: af 00 20 00 00 00 01 f2 06 00 00 02 fe 13 00 00 01 00 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1778(l[0], 0)
  009A: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 1, 0, 0)
L_06369C:
  00C4: af 00 18 00 00 00 04 02 14 00 00 02 02 14 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[4] + 1
  00DC: 5b 00 02 01 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > l[3]) goto L_0637B6 (else fallthrough; alternate target L_0636CA)
L_0636CA:
  00F2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, 1)
  0116: af 00 20 00 00 00 01 4a 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_330(l[0], 1)
  0136: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  0156: 5b 00 30 00 00 00 10 00 00 00 02 e3 03 00 00 00
        ; IF_EXPR  ; if !(g[995]) goto L_06375E (else fallthrough; alternate target L_06373E)
L_06373E:
  0166: af 00 20 00 00 00 02 e3 03 00 00 02 fe 13 00 00 01 01 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[995], l[0], 1)
L_06375E:
  0186: af 00 46 00 00 00 01 69 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 05 00 00 00 02 00 00 00 01 25 11 00 00 02 fe 13 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 05 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(GetProperty(l[0], 39), 4389, l[0], 55, 56, 57)
  01CC: af 00 12 00 00 00 04 02 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[3]
L_0637B6:
  01DE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0e 00 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 14, l[4])
  0202: af 00 20 00 00 00 01 6a 03 00 00 02 fe 13 00 00 01 0c 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(l[0], 12)
  0222: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  0248: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_063854 (else fallthrough; alternate target L_063830)
L_063830:
  0258: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 01 24 11 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], 4388, l[4])
L_063854:
  027C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 81)
  02A2: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0638AE (else fallthrough; alternate target L_06388A)
L_06388A:
  02B2: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 01 24 11 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], 4388, l[4])
