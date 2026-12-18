; G-NOME script resource #1882 (script ordinal 394)
; script-image virtual address (relative): 0x000206D2  size: 0x318 (792 bytes)
; file offset: 0x00039D87   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 792/792

  0000: af 00 20 00 00 00 04 06 14 00 00 01 19 00 00 00 02 00 14 00 00 0d 09 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = COPY_RESOURCE(l[2])
  0020: 5b 00 1e 00 00 00 12 00 00 00 02 06 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[8])) goto L_020710 (else fallthrough; alternate target L_020704)
L_020704:
  0032: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_020710:
  003E: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 03 14 00 00 04 04 14 00 00 04 05 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[5], &l[6], &l[7])
  0068: 5b 00 28 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_020762 (else fallthrough; alternate target L_02074A)
L_02074A:
  0078: af 00 18 00 00 00 04 01 14 00 00 02 01 14 00 00 02 04 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] + l[6]
L_020762:
  0090: af 00 2e 00 00 00 01 fb 00 00 00 02 06 14 00 00 01 00 00 00 00 02 03 14 00 00 02 01 14 00 00 02 05 14 00 00 0d 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AddObject(l[8], 0, l[5], l[3], l[7])
  00BE: af 00 24 00 00 00 01 74 01 00 00 02 06 14 00 00 01 00 00 00 00 01 9a 01 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[8], 0, 410)
  00E2: af 00 20 00 00 00 01 75 01 00 00 02 06 14 00 00 01 0a 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[8], 10)
  0102: af 00 38 00 00 00 01 57 01 00 00 02 06 14 00 00 01 00 00 00 00 01 17 01 00 00 02 06 14 00 00 01 02 00 00 00 0d 09 00 00 00 02 00 00 00 0d 09 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetAnimatedTexture(l[8], 0, GetProperty(l[8], 2))
  013A: 5b 00 48 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_020854 (else fallthrough; alternate target L_02081C)
L_02081C:
  014A: af 00 38 00 00 00 01 48 01 00 00 02 fe 13 00 00 02 06 14 00 00 02 ff 13 00 00 01 00 00 00 00 02 01 14 00 00 01 14 00 00 00 01 01 00 00 00 0d 09 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: OrientModels(l[0], l[8], l[1], 0, l[3], 20, 1)
L_020854:
  0182: af 00 20 00 00 00 01 7b 01 00 00 02 06 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTextureFrame(l[8], 0)
  01A2: af 00 20 00 00 00 01 44 01 00 00 02 06 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[8], 0)
  01C2: af 00 26 00 00 00 04 07 14 00 00 01 99 00 00 00 01 01 00 00 00 01 0a 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = RANDOM_RANGE(1, 10)
  01E8: af 00 1e 00 00 00 04 07 14 00 00 01 14 00 00 00 02 07 14 00 00 01 04 00 00 00 14 12 08 00
        ; EVAL_EXPR  ; eval: l[9] = 20 + l[9] * 4
  0206: af 00 2a 00 00 00 01 74 01 00 00 02 06 14 00 00 01 04 00 00 00 02 4c 07 00 00 02 07 14 00 00 12 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[8], 4, g[1868] + l[9])
  0230: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 06 14 00 00 01 03 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[8], 3)
  0256: 5b 00 b6 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_0209DE (else fallthrough; alternate target L_020938)
L_020938:
  0266: 5b 00 72 00 00 00 38 00 00 00 02 00 14 00 00 01 50 07 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 53 07 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 56 07 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[2] == 1872 || l[2] == 1875 || l[2] == 1878) goto L_0209AA (else fallthrough; alternate target L_020970)
L_020970:
  029E: af 00 34 00 00 00 01 42 01 00 00 02 06 14 00 00 02 08 14 00 00 01 01 00 00 00 01 00 00 00 00 01 64 00 00 00 01 01 00 00 00 0d 0b 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[8], l[10], 1, 0, 100, 1)
  02D2: 68 00 3a 00 00 00                          JMP            ; goto L_0209DE
L_0209AA:
  02D8: af 00 34 00 00 00 01 42 01 00 00 02 06 14 00 00 02 08 14 00 00 01 00 00 00 00 01 00 00 00 00 01 0a 00 00 00 01 00 00 00 00 0d 0b 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[8], l[10], 0, 0, 10, 0)
L_0209DE:
  030C: a1 00 0c 00 00 00 02 06 14 00 00 00        RETURN_EXPR    ; return expr: l[8]
