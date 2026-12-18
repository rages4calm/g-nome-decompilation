; G-NOME script resource #2026 (script ordinal 521)
; script-image virtual address (relative): 0x000292C2  size: 0x312 (786 bytes)
; file offset: 0x00042977   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 786/786

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: 5b 00 66 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 c8 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 200) goto L_029378 (else fallthrough; alternate target L_02933C)
L_02933C:
  007A: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  009A: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00B4: a2 00                                      RETURN         ; halt / return
L_029378:
  00B6: 5b 00 72 00 00 00 36 00 00 00 02 00 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[2]) || GetProperty(l[2], 0) == 270) goto L_0293EA (else fallthrough; alternate target L_0293AE)
L_0293AE:
  00EC: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  010C: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  0126: a2 00                                      RETURN         ; halt / return
L_0293EA:
  0128: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 f4 01 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 500)
  014C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 64 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 100)
  0170: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[2], 0, 0, 0)
  019E: af 00 32 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 03 00 00 00 02 00 00 00 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[0], 35))
  01D0: 5b 00 9c 00 00 00 24 00 00 00 01 20 08 00 00 02 00 14 00 00 02 fe 13 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[2], l[0]))) goto L_02952E (else fallthrough; alternate target L_0294B6)
L_0294B6:
  01F4: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 109)
  021A: 5b 00 52 00 00 00 16 00 00 00 02 01 14 00 00 01 58 1b 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 7000) goto L_02952E (else fallthrough; alternate target L_0294F2)
L_0294F2:
  0230: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  0250: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  026A: a2 00                                      RETURN         ; halt / return
L_02952E:
  026C: 5b 00 6c 00 00 00 42 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 04 00 00 00 02 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 108) < getTaskField(l[0], l[1], 4)) goto L_02959A (else fallthrough; alternate target L_029570)
L_029570:
  02AE: af 00 24 00 00 00 01 f1 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 02 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2033(l[0], l[2], 2)
  02D2: 68 00 40 00 00 00                          JMP            ; goto L_0295D4
L_02959A:
  02D8: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  02F8: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
