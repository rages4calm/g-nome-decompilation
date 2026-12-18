; G-NOME script resource #4399 (script ordinal 1132)
; script-image virtual address (relative): 0x000638AE  size: 0x30E (782 bytes)
; file offset: 0x0007CF63   chunk: 4   fileIndex: 0
; instructions: 25  tables: 0  covered: 782/782

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 01 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 270) goto L_0638DA (else fallthrough; alternate target L_0638D8)
L_0638D8:
  002A: a2 00                                      RETURN         ; halt / return
L_0638DA:
  002C: af 00 12 00 00 00 04 01 14 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 14
  003E: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 14)
  0064: 5b 00 5a 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == l[3]) goto L_06396C (else fallthrough; alternate target L_063928)
L_063928:
  007A: af 00 1a 00 00 00 01 f4 06 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1780(l[0])
  0094: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 1, 0, 0)
L_06396C:
  00BE: af 00 18 00 00 00 04 02 14 00 00 02 02 14 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[4] - 1
  00D6: 5b 00 40 01 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 0) goto L_063AC4 (else fallthrough; alternate target L_06399A)
L_06399A:
  00EC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, 0)
  0110: af 00 20 00 00 00 01 4a 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_330(l[0], 1)
  0130: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  0150: 5b 00 30 00 00 00 10 00 00 00 02 e3 03 00 00 00
        ; IF_EXPR  ; if !(g[995]) goto L_063A2E (else fallthrough; alternate target L_063A0E)
L_063A0E:
  0160: af 00 20 00 00 00 02 e3 03 00 00 02 fe 13 00 00 01 00 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[995], l[0], 0)
L_063A2E:
  0180: af 00 46 00 00 00 01 69 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 05 00 00 00 02 00 00 00 01 24 11 00 00 02 fe 13 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 05 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(GetProperty(l[0], 39), 4388, l[0], 55, 56, 57)
  01C6: af 00 3e 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 38 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 05 00 00 00 02 00 00 00 01 03 00 00 00 15 0d 05 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 56, GetProperty(l[0], 56) / 3)
  0204: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_063AC4:
  0216: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0e 00 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 14, l[4])
  023A: af 00 20 00 00 00 01 6a 03 00 00 02 fe 13 00 00 01 0c 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(l[0], 12)
  025A: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  0280: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_063B62 (else fallthrough; alternate target L_063B3E)
L_063B3E:
  0290: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 01 24 11 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], 4388, l[4])
L_063B62:
  02B4: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 81)
  02DA: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_063BBC (else fallthrough; alternate target L_063B98)
L_063B98:
  02EA: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 01 24 11 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], 4388, l[4])
