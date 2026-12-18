; G-NOME script resource #409 (script ordinal 119)
; script-image virtual address (relative): 0x00006F5C  size: 0x126 (294 bytes)
; file offset: 0x00020611   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 294/294

  0000: 5b 00 1e 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_006F7A (else fallthrough; alternate target L_006F6E)
L_006F6E:
  0012: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
L_006F7A:
  001E: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 0) goto L_006FB0 (else fallthrough; alternate target L_006F90)
L_006F90:
  0034: af 00 20 00 00 00 04 ff 13 00 00 01 03 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ABS(l[1])
L_006FB0:
  0054: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 113)
  007A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 71 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 113, l[1])
  009E: 5b 00 4c 00 00 00 32 00 00 00 02 cd 03 00 00 27 0f 00 00 00 02 13 07 00 00 02 fe 13 00 00 17 1d 27 0f 00 00 00 02 00 14 00 00 02 ff 13 00 00 1c 1d 00
        ; IF_EXPR  ; if !(g[973] && g[1811] == l[0] && l[2] != l[1]) goto L_007046 (else fallthrough; alternate target L_00702C)
L_00702C:
  00D0: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_007046:
  00EA: 5b 00 30 00 00 00 10 00 00 00 02 e0 03 00 00 00
        ; IF_EXPR  ; if !(g[992]) goto L_007076 (else fallthrough; alternate target L_007056)
L_007056:
  00FA: af 00 20 00 00 00 02 e0 03 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[992], l[0], l[1])
L_007076:
  011A: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
