; G-NOME script resource #2232 (script ordinal 707)
; script-image virtual address (relative): 0x00037002  size: 0x20A (522 bytes)
; file offset: 0x000506B7   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 522/522

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[1], 0)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[1], 77)
  004C: 5b 00 be 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03720C (else fallthrough; alternate target L_037064)
L_037064:
  0062: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 0)
  0088: 5b 00 08 01 00 00 16 00 00 00 02 02 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 100) goto L_037192 (else fallthrough; alternate target L_0370A0)
L_0370A0:
  009E: 5b 00 6a 00 00 00 3a 00 00 00 02 00 14 00 00 01 c8 00 00 00 1a 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 61 00 00 00 0d 05 00 00 00 02 00 00 00 01 00 00 00 00 1b 1d 00
        ; IF_EXPR  ; if !(l[2] >= 200 && GetProperty(l[1], 97) > 0) goto L_03710A (else fallthrough; alternate target L_0370DA)
L_0370DA:
  00D8: af 00 2a 00 00 00 01 4e 01 00 00 01 85 00 00 00 01 00 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(133, 0, 1, 1)
  0102: 68 00 88 00 00 00                          JMP            ; goto L_03718C
L_03710A:
  0108: 5b 00 58 00 00 00 28 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 26 10 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 17 1e 00
        ; IF_EXPR  ; if !(l[3] > 0 || l[3] == -1) goto L_037162 (else fallthrough; alternate target L_037132)
L_037132:
  0130: af 00 2a 00 00 00 01 4e 01 00 00 01 86 00 00 00 01 00 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(134, 0, 1, 1)
  015A: 68 00 30 00 00 00                          JMP            ; goto L_03718C
L_037162:
  0160: af 00 2a 00 00 00 01 46 01 00 00 02 cd 03 00 00 01 0a 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[973], 10, 0, 0)
L_03718C:
  018A: 68 00 80 00 00 00                          JMP            ; goto L_03720C
L_037192:
  0190: 5b 00 50 00 00 00 16 00 00 00 02 00 14 00 00 01 ff 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 255) goto L_0371E2 (else fallthrough; alternate target L_0371A8)
L_0371A8:
  01A6: af 00 34 00 00 00 01 42 01 00 00 02 cd 03 00 00 01 4d 00 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 01 00 00 00 00 0d 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(g[973], 77, 0, 0, 100, 0)
  01DA: 68 00 30 00 00 00                          JMP            ; goto L_03720C
L_0371E2:
  01E0: af 00 2a 00 00 00 01 46 01 00 00 02 cd 03 00 00 01 0a 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[973], 10, 0, 0)
