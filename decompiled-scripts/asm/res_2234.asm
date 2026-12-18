; G-NOME script resource #2234 (script ordinal 709)
; script-image virtual address (relative): 0x00037462  size: 0x268 (616 bytes)
; file offset: 0x00050B17   chunk: 2   fileIndex: 0
; instructions: 20  tables: 0  covered: 616/616

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
  0024: af 00 20 00 00 00 04 01 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2060(l[0])
  0044: 5b 00 18 02 00 00 34 00 00 00 01 c2 01 00 00 02 fe 13 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(DeflectHotspot(l[0], l[2], l[1], 0, 0))) goto L_0376BE (else fallthrough; alternate target L_0374DA)
L_0374DA:
  0078: af 00 34 00 00 00 01 42 01 00 00 02 fe 13 00 00 01 4c 00 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 01 00 00 00 00 0d 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[0], 76, 0, 0, 100, 0)
  00AC: 5b 00 d6 00 00 00 3c 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 05 00 00 00 02 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 36 00 00 00 0d 05 00 00 00 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) != GetProperty(l[1], 54)) goto L_0375E4 (else fallthrough; alternate target L_03754A)
L_03754A:
  00E8: 5b 00 42 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_03758C (else fallthrough; alternate target L_037574)
L_037574:
  0112: af 00 12 00 00 00 04 02 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 5
  0124: 68 00 18 00 00 00                          JMP            ; goto L_03759E
L_03758C:
  012A: af 00 12 00 00 00 04 02 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 10
L_03759E:
  013C: 5b 00 46 00 00 00 3a 00 00 00 01 fc 08 00 00 02 fe 13 00 00 02 02 14 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 05 00 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(script_2300(l[0], l[4], l[4], 0, 0) == -1) goto L_0375E4 (else fallthrough; alternate target L_0375D8)
L_0375D8:
  0176: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_0375E4:
  0182: af 00 1a 00 00 00 01 53 01 00 00 02 fe 13 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RevertPosition(l[0])
  019C: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  01BC: 5b 00 3c 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 0) goto L_03765A (else fallthrough; alternate target L_037634)
L_037634:
  01D2: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0f 0e 05 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], -20)
  01F2: 68 00 26 00 00 00                          JMP            ; goto L_03767A
L_03765A:
  01F8: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 20)
L_03767A:
  0218: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
  023C: af 00 20 00 00 00 02 da 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[986], l[1], l[0])
L_0376BE:
  025C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
