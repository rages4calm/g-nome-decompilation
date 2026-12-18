; G-NOME script resource #1961 (script ordinal 458)
; script-image virtual address (relative): 0x00022F6E  size: 0x20E (526 bytes)
; file offset: 0x0003C623   chunk: 1   fileIndex: 0
; instructions: 21  tables: 0  covered: 526/526

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 20 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 32)
  0026: 5b 00 c8 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != 1) goto L_02305C (else fallthrough; alternate target L_022FAA)
L_022FAA:
  003C: 5b 00 32 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_022FDC (else fallthrough; alternate target L_022FC0)
L_022FC0:
  0052: af 00 16 00 00 00 01 aa 07 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1962()
  0068: 68 00 86 00 00 00                          JMP            ; goto L_02305C
L_022FDC:
  006E: 5b 00 80 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_02305C (else fallthrough; alternate target L_022FF2)
L_022FF2:
  0084: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 28 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 40) goto L_023032 (else fallthrough; alternate target L_023008)
L_023008:
  009A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, 0)
  00BE: 68 00 30 00 00 00                          JMP            ; goto L_02305C
L_023032:
  00C4: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 02 01 14 00 00 01 28 00 00 00 13 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, l[3] - 40)
L_02305C:
  00EE: 5b 00 ca 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 1) goto L_023126 (else fallthrough; alternate target L_023072)
L_023072:
  0104: 5b 00 32 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_0230A4 (else fallthrough; alternate target L_023088)
L_023088:
  011A: af 00 16 00 00 00 01 ab 07 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1963()
  0130: 68 00 88 00 00 00                          JMP            ; goto L_023126
L_0230A4:
  0136: 5b 00 82 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_023126 (else fallthrough; alternate target L_0230BA)
L_0230BA:
  014C: 5b 00 42 00 00 00 18 00 00 00 02 01 14 00 00 01 28 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -40) goto L_0230FC (else fallthrough; alternate target L_0230D2)
L_0230D2:
  0164: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, 0)
  0188: 68 00 30 00 00 00                          JMP            ; goto L_023126
L_0230FC:
  018E: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 02 01 14 00 00 01 28 00 00 00 12 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, l[3] + 40)
L_023126:
  01B8: 5b 00 56 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 44 00 00 00 0d 04 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 68))) goto L_02317C (else fallthrough; alternate target L_02314A)
L_02314A:
  01DC: af 00 32 00 00 00 01 1b 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 20 00 00 00 0d 04 00 00 00 02 00 00 00 0e 04 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2075(l[0], GetProperty(l[0], 32))
