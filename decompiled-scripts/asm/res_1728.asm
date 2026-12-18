; G-NOME script resource #1728 (script ordinal 343)
; script-image virtual address (relative): 0x0001E056  size: 0x2C6 (710 bytes)
; file offset: 0x0003770B   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 710/710

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0024: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0036: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0048: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 0)
  006E: 5b 00 7e 00 00 00 16 00 00 00 02 05 14 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[7] < 200) goto L_01E142 (else fallthrough; alternate target L_01E0DA)
L_01E0DA:
  0084: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 138)
  00AA: 5b 00 42 00 00 00 22 00 00 00 02 06 14 00 00 27 0f 00 00 00 02 06 14 00 00 02 4c 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[8] && l[8] < g[1868]) goto L_01E142 (else fallthrough; alternate target L_01E122)
L_01E122:
  00CC: af 00 20 00 00 00 01 58 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2136(l[0], 0)
L_01E142:
  00EC: af 00 2a 00 00 00 04 00 14 00 00 01 8d 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 29 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = UpdateTimeStep(l[0], l[1], 41)
  0116: 5b 00 8a 01 00 00 3a 00 00 00 02 00 14 00 00 01 00 00 00 00 1c 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 22 00 00 00 0d 09 00 00 00 02 00 00 00 01 00 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[2] != 0 && GetProperty(l[0], 34) != 0) goto L_01E2F6 (else fallthrough; alternate target L_01E1A6)
L_01E1A6:
  0150: af 00 30 00 00 00 04 01 14 00 00 01 8e 01 00 00 02 fe 13 00 00 02 16 07 00 00 01 1e 00 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = UpdateCollideCheck(l[0], g[1814], 30, 0)
  0180: 5b 00 74 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_01E24A (else fallthrough; alternate target L_01E1E6)
L_01E1E6:
  0190: af 00 12 00 00 00 04 03 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 1
  01A2: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  01B4: 5b 00 40 00 00 00 34 00 00 00 01 b3 08 00 00 02 fe 13 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 0e 09 00 00 00 04 00 00 00 01 01 00 00 00 17 00 00
        ; IF_EXPR  ; if !(script_2227(l[0], l[3], l[4], l[5]) == 1) goto L_01E24A (else fallthrough; alternate target L_01E23E)
L_01E23E:
  01E8: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_01E24A:
  01F4: af 00 30 00 00 00 04 03 14 00 00 01 b5 01 00 00 02 fe 13 00 00 04 02 14 00 00 04 04 14 00 00 01 00 00 00 00 0e 09 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_437(l[0], &l[4], &l[6], 0)
  0224: 5b 00 7c 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_01E2F6 (else fallthrough; alternate target L_01E28A)
L_01E28A:
  0234: af 00 26 00 00 00 04 01 14 00 00 01 bb 01 00 00 02 02 14 00 00 01 01 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetCallbackParm(l[4], 1)
  025A: 5b 00 40 00 00 00 34 00 00 00 01 b3 08 00 00 02 fe 13 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 0e 09 00 00 00 04 00 00 00 01 01 00 00 00 17 00 00
        ; IF_EXPR  ; if !(script_2227(l[0], l[3], l[4], l[5]) == 1) goto L_01E2F0 (else fallthrough; alternate target L_01E2E4)
L_01E2E4:
  028E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_01E2F0:
  029A: 68 00 06 00 00 00                          JMP            ; goto L_01E2F6
L_01E2F6:
  02A0: af 00 1a 00 00 00 01 1d 08 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2077(l[0])
  02BA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
