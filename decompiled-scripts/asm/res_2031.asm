; G-NOME script resource #2031 (script ordinal 526)
; script-image virtual address (relative): 0x0002A3F8  size: 0xE4 (228 bytes)
; file offset: 0x00043AAD   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 228/228

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: 5b 00 4c 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02A494 (else fallthrough; alternate target L_02A458)
L_02A458:
  0060: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  0080: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  009A: a2 00                                      RETURN         ; halt / return
L_02A494:
  009C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 e8 03 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 1000)
  00C0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 0)
