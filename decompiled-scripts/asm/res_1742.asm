; G-NOME script resource #1742 (script ordinal 357)
; script-image virtual address (relative): 0x0001EB6A  size: 0x2B0 (688 bytes)
; file offset: 0x0003821F   chunk: 1   fileIndex: 0
; instructions: 23  tables: 0  covered: 688/688

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 0e 01 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 270) goto L_01EB96 (else fallthrough; alternate target L_01EB94)
L_01EB94:
  002A: a2 00                                      RETURN         ; halt / return
L_01EB96:
  002C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2b 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 43)
  0052: 5b 00 3c 00 00 00 3a 00 00 00 02 02 14 00 00 01 00 00 00 00 17 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 2c 00 00 00 0d 05 00 00 00 02 00 00 00 01 00 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[4] == 0 || GetProperty(l[0], 44) == 0) goto L_01EBF8 (else fallthrough; alternate target L_01EBF6)
L_01EBF6:
  008C: a2 00                                      RETURN         ; halt / return
L_01EBF8:
  008E: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 14)
  00B4: 5b 00 5a 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_01EC78 (else fallthrough; alternate target L_01EC34)
L_01EC34:
  00CA: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 1, 0, 0)
  00F4: af 00 1a 00 00 00 01 25 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[0])
L_01EC78:
  010E: af 00 18 00 00 00 04 03 14 00 00 02 03 14 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[5] + 1
  0126: 5b 00 8c 00 00 00 16 00 00 00 02 03 14 00 00 02 02 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > l[4]) goto L_01ED1C (else fallthrough; alternate target L_01ECA6)
L_01ECA6:
  013C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, 1)
  0160: af 00 20 00 00 00 01 4a 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_330(l[0], 1)
  0180: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
  01A0: af 00 12 00 00 00 04 03 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[4]
L_01ED1C:
  01B2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0e 00 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 14, l[5])
  01D6: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2c 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 44)
  01FC: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  0222: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01EDC0 (else fallthrough; alternate target L_01ED9C)
L_01ED9C:
  0232: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 02 01 14 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], l[3], l[5])
L_01EDC0:
  0256: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 81)
  027C: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01EE1A (else fallthrough; alternate target L_01EDF6)
L_01EDF6:
  028C: af 00 24 00 00 00 01 01 01 00 00 02 00 14 00 00 02 01 14 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateModelFrame(l[2], l[3], l[5])
