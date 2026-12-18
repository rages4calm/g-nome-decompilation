; G-NOME script resource #2269 (script ordinal 733)
; script-image virtual address (relative): 0x0003AAA6  size: 0x134 (308 bytes)
; file offset: 0x0005415B   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 308/308

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[1], 1)
  002A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[0], 1)
  0054: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0066: 5b 00 ce 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03ABDA (else fallthrough; alternate target L_03AB1C)
L_03AB1C:
  0076: af 00 34 00 00 00 01 42 01 00 00 02 00 14 00 00 01 40 00 00 00 01 00 00 00 00 01 00 00 00 00 01 14 00 00 00 01 00 00 00 00 0d 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[2], 64, 0, 0, 20, 0)
  00AA: 5b 00 66 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03ABB6 (else fallthrough; alternate target L_03AB60)
L_03AB60:
  00BA: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 01 14 00 00 01 4d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[3], 77)
  00E0: 5b 00 30 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03ABB6 (else fallthrough; alternate target L_03AB96)
L_03AB96:
  00F0: af 00 20 00 00 00 01 11 1f 00 00 02 02 14 00 00 01 32 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7953(l[4], 50)
L_03ABB6:
  0110: af 00 24 00 00 00 01 1e 08 00 00 02 00 14 00 00 02 02 14 00 00 01 00 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[2], l[4], 0)
