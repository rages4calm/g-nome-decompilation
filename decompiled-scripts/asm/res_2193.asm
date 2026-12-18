; G-NOME script resource #2193 (script ordinal 685)
; script-image virtual address (relative): 0x000344FE  size: 0x132 (306 bytes)
; file offset: 0x0004DBB3   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 306/306

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 42)
  0026: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_034578 (else fallthrough; alternate target L_03454E)
L_03454E:
  0050: af 00 12 00 00 00 04 ff 13 00 00 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 15
  0062: af 00 12 00 00 00 04 00 14 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 30
  0074: 68 00 2a 00 00 00                          JMP            ; goto L_03459C
L_034578:
  007A: af 00 12 00 00 00 04 ff 13 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 30
  008C: af 00 12 00 00 00 04 00 14 00 00 01 2f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 47
L_03459C:
  009E: 5b 00 94 00 00 00 16 00 00 00 02 fe 13 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < l[1]) goto L_034630 (else fallthrough; alternate target L_0345B2)
L_0345B2:
  00B4: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 02 00 14 00 00 02 fe 13 00 00 01 02 00 00 00 14 12 02 fe 13 00 00 01 0c 00 00 00 14 0f 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], 0, 0, l[2] + l[0] * 2, -(l[0] * 12))
  00F6: af 00 2a 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 2a 00 00 00 02 fe 13 00 00 01 03 00 00 00 12 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 42, l[0] + 3)
  0120: c4 00 06 00 00 00 91 08 00 00 28 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=6, a1=2193, a2=40, arg4=0);
