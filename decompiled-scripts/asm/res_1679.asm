; G-NOME script resource #1679 (script ordinal 294)
; script-image virtual address (relative): 0x00019658  size: 0x2F2 (754 bytes)
; file offset: 0x00032D0D   chunk: 1   fileIndex: 0
; instructions: 23  tables: 0  covered: 754/754

  0000: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0012: 5b 00 52 00 00 00 16 00 00 00 02 00 14 00 00 01 20 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 32) goto L_0196BC (else fallthrough; alternate target L_019680)
L_019680:
  0028: af 00 30 00 00 00 04 04 14 00 00 01 70 06 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 02 03 14 00 00 0e 07 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_1648(l[0], l[2], l[3], l[5])
  0058: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
L_0196BC:
  0064: af 00 30 00 00 00 04 04 14 00 00 01 92 06 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 02 03 14 00 00 0e 07 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_1682(l[0], l[2], l[3], l[5])
  0094: 5b 00 52 02 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_01993E (else fallthrough; alternate target L_0196FC)
L_0196FC:
  00A4: 5b 00 72 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 64 00 00 00 19 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 07 00 00 00 02 00 00 00 02 4c 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 138) < g[1868]) goto L_01976E (else fallthrough; alternate target L_01974A)
L_01974A:
  00F2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 1)
L_01976E:
  0116: 5b 00 5a 00 00 00 30 00 00 00 01 8a 06 00 00 02 00 14 00 00 0e 07 00 00 00 01 00 00 00 27 0f 00 00 00 02 ff 13 00 00 02 fe 13 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(script_1674(l[2]) && l[1] != l[0]) goto L_0197C8 (else fallthrough; alternate target L_01979E)
L_01979E:
  0146: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 2d 00 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 45, l[1])
  016A: 68 00 2a 00 00 00                          JMP            ; goto L_0197EC
L_0197C8:
  0170: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 2d 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 45, 0)
L_0197EC:
  0194: 5b 00 52 01 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01993E (else fallthrough; alternate target L_0197FC)
L_0197FC:
  01A4: 5b 00 90 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_01988C (else fallthrough; alternate target L_01980C)
L_01980C:
  01B4: af 00 3a 00 00 00 04 05 14 00 00 01 14 02 00 00 02 04 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 08 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = NetDPProcessMessage(l[6], 0, 0, 0, 0, g[1991])
  01EE: af 00 20 00 00 00 01 7d 01 00 00 02 04 14 00 00 02 05 14 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[6], l[7])
  020E: af 00 20 00 00 00 01 8c 01 00 00 02 04 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[6], 0)
  022E: 68 00 b8 00 00 00                          JMP            ; goto L_01993E
L_01988C:
  0234: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 66)
  025A: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 02 06 14 00 00 02 01 14 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(l[8], l[3], 1)
  0284: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 01 01 05 00 00 02 07 14 00 00 01 18 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(1281, l[9], 24)
  02AE: af 00 38 00 00 00 01 0a 02 00 00 02 04 14 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 08 14 00 00 01 0b 00 00 00 0d 0b 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendCreDO(l[6], l[0], l[1], l[2], l[3], l[10], 11)
L_01993E:
  02E6: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
