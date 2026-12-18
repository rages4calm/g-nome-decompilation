; G-NOME script resource #5950 (script ordinal 1353)
; script-image virtual address (relative): 0x00079F94  size: 0x478 (1144 bytes)
; file offset: 0x00093649   chunk: 5   fileIndex: 0
; instructions: 48  tables: 0  covered: 1144/1144

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 78)
  0026: 5b 00 24 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_079FDE (else fallthrough; alternate target L_079FCC)
L_079FCC:
  0038: af 00 12 00 00 00 04 ff 13 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[0]
L_079FDE:
  004A: 5b 00 7e 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_07A15C (else fallthrough; alternate target L_079FF4)
L_079FF4:
  0060: 5b 00 3c 01 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 100))) goto L_07A130 (else fallthrough; alternate target L_07A018)
L_07A018:
  0084: 5b 00 d2 00 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != l[0]) goto L_07A0EA (else fallthrough; alternate target L_07A02E)
L_07A02E:
  009A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4e 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 78, 0)
  00BE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, 0)
  00E2: af 00 20 00 00 00 01 28 08 00 00 02 ff 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2088(l[1], 0)
  0102: af 00 1a 00 00 00 01 3d 17 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5949(l[0])
  011C: af 00 34 00 00 00 01 3c 17 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 02 d6 03 00 00 01 01 00 00 00 13 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5948(l[1], 1, 0, g[982] - 1, 1)
  0150: 68 00 3a 00 00 00                          JMP            ; goto L_07A11E
L_07A0EA:
  0156: af 00 34 00 00 00 01 3c 17 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 02 d6 03 00 00 01 01 00 00 00 13 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5948(l[1], 1, 0, g[982] - 1, 1)
L_07A11E:
  018A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0196: 68 00 2c 00 00 00                          JMP            ; goto L_07A156
L_07A130:
  019C: af 00 1a 00 00 00 01 3d 17 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5949(l[0])
  01B6: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_07A156:
  01C2: 68 00 b6 02 00 00                          JMP            ; goto L_07A40C
L_07A15C:
  01C8: 5b 00 8a 02 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 100))) goto L_07A3E6 (else fallthrough; alternate target L_07A180)
L_07A180:
  01EC: af 00 14 00 00 00 04 00 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -1
  0200: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0212: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 77)
  0238: 5b 00 82 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_07A24E (else fallthrough; alternate target L_07A1DE)
L_07A1DE:
  024A: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_07A228 (else fallthrough; alternate target L_07A208)
L_07A208:
  0274: a1 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2278(l[0])
  028E: 68 00 2c 00 00 00                          JMP            ; goto L_07A24E
L_07A228:
  0294: af 00 1a 00 00 00 01 3d 17 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5949(l[0])
  02AE: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_07A24E:
  02BA: e3 00 9e 00 00 00 16 00 00 00 02 01 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 8) goto L_07A2EC (else fallthrough; alternate target L_07A264)
L_07A264:
  02D0: 5b 00 34 00 00 00 1c 00 00 00 04 e2 02 00 00 02 01 14 00 00 03 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[738] + (l[3])*4) == l[1]) goto L_07A298 (else fallthrough; alternate target L_07A280)
L_07A280:
  02EC: af 00 18 00 00 00 04 e2 02 00 00 02 01 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[738] + l[3]*4) = 0
L_07A298:
  0304: 5b 00 40 00 00 00 1c 00 00 00 04 e6 07 00 00 02 01 14 00 00 03 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[3])*4) == l[4]) goto L_07A2D8 (else fallthrough; alternate target L_07A2B4)
L_07A2B4:
  0320: af 00 12 00 00 00 04 00 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3]
  0332: af 00 12 00 00 00 04 01 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 8
L_07A2D8:
  0344: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0352: 68 00 68 ff ff ff                          JMP            ; goto L_07A24E
L_07A2EC:
  0358: 5b 00 32 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[2] == -1) goto L_07A31E (else fallthrough; alternate target L_07A304)
L_07A304:
  0370: a1 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2278(l[0])
L_07A31E:
  038A: 5b 00 88 00 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != l[0]) goto L_07A3A6 (else fallthrough; alternate target L_07A334)
L_07A334:
  03A0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4e 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 78, 0)
  03C4: af 00 1a 00 00 00 01 3d 17 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5949(l[0])
  03DE: af 00 2e 00 00 00 01 3c 17 00 00 02 ff 13 00 00 01 01 00 00 00 01 01 00 00 00 02 00 14 00 00 01 00 00 00 00 0e 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5948(l[1], 1, 1, l[2], 0)
  040C: 68 00 34 00 00 00                          JMP            ; goto L_07A3D4
L_07A3A6:
  0412: af 00 2e 00 00 00 01 3c 17 00 00 02 ff 13 00 00 01 01 00 00 00 01 01 00 00 00 02 00 14 00 00 01 00 00 00 00 0e 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5948(l[1], 1, 1, l[2], 0)
L_07A3D4:
  0440: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  044C: 68 00 2c 00 00 00                          JMP            ; goto L_07A40C
L_07A3E6:
  0452: af 00 1a 00 00 00 01 3d 17 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5949(l[0])
  046C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
