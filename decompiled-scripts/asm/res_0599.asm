; G-NOME script resource #599 (script ordinal 173)
; script-image virtual address (relative): 0x0000C60E  size: 0x3DE (990 bytes)
; file offset: 0x00025CC3   chunk: 0   fileIndex: 0
; instructions: 35  tables: 0  covered: 990/990

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 15 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = GetObjectHeading(l[0])
  0020: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0032: 4d 00 48 02 00 00 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(584, dest=[l[3], l[4]]);
  0042: af 00 12 00 00 00 04 03 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[3]
  0054: af 00 18 00 00 00 04 02 14 00 00 02 02 14 00 00 01 0a 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[4] - 10
  006C: af 00 1e 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 64 00 00 00 15 01 b4 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] / 100 + 180
  008A: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 68 01 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] % 360
  00A2: af 00 12 00 00 00 04 04 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[1]
  00B4: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 0a 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] / 10
  00CC: af 00 24 00 00 00 04 01 14 00 00 02 01 14 00 00 01 36 00 00 00 12 02 ff 13 00 00 01 03 00 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] + 54 - l[1] * 3
  00F0: af 00 2e 00 00 00 01 ce 00 00 00 01 4b 02 00 00 01 0c 00 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0c 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(587, 12, l[3], l[4], 0)
  011E: 5b 00 80 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 0c 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 22)) goto L_00C7AC (else fallthrough; alternate target L_00C750)
L_00C750:
  0142: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 24)
  0168: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 01 e8 03 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] / 1000
  0180: af 00 1e 00 00 00 04 01 14 00 00 02 01 14 00 00 02 00 14 00 00 01 03 00 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] - l[2] * 3
L_00C7AC:
  019E: af 00 2e 00 00 00 01 ce 00 00 00 01 4e 02 00 00 01 0c 00 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0c 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(590, 12, l[3], l[4], 0)
  01CC: 5b 00 fc 01 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_00C9D6 (else fallthrough; alternate target L_00C7EA)
L_00C7EA:
  01DC: af 00 12 00 00 00 04 0a 14 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = g[1811]
  01EE: 5b 00 be 01 00 00 22 00 00 00 02 0a 14 00 00 27 0f 00 00 00 02 0a 14 00 00 02 fe 13 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[12] && l[12] != l[0]) goto L_00C9BA (else fallthrough; alternate target L_00C81E)
L_00C81E:
  0210: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 05 14 00 00 04 06 14 00 00 04 07 14 00 00 0d 0d 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[7], &l[8], &l[9])
  023A: af 00 2a 00 00 00 01 16 01 00 00 02 0a 14 00 00 04 08 14 00 00 04 06 14 00 00 04 09 14 00 00 0d 0d 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[12], &l[10], &l[8], &l[11])
  0264: af 00 30 00 00 00 04 0b 14 00 00 01 0b 00 00 00 02 05 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 0d 0e 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = GET_ANGLE(l[7], l[9], l[10], l[11])
  0294: af 00 24 00 00 00 04 0b 14 00 00 02 0b 14 00 00 01 64 00 00 00 15 01 12 00 00 00 12 01 24 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[13] = (l[13] / 100 + 18) % 36
  02B8: af 00 24 00 00 00 04 0b 14 00 00 02 03 14 00 00 01 36 00 00 00 12 02 0b 14 00 00 01 03 00 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[13] = l[5] + 54 - l[13] * 3
  02DC: af 00 18 00 00 00 04 02 14 00 00 02 02 14 00 00 01 0f 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[4] + 15
  02F4: 5b 00 6e 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 0a 14 00 00 0e 0e 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(l[0], l[12])) goto L_00C970 (else fallthrough; alternate target L_00C926)
L_00C926:
  0318: af 00 16 00 00 00 01 5a 02 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_602()
  032E: af 00 2e 00 00 00 01 ce 00 00 00 01 51 02 00 00 01 0c 00 00 00 02 0b 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0e 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(593, 12, l[13], l[4], 0)
  035C: 68 00 4a 00 00 00                          JMP            ; goto L_00C9B4
L_00C970:
  0362: af 00 16 00 00 00 01 5b 02 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_603()
  0378: af 00 2e 00 00 00 01 ce 00 00 00 01 54 02 00 00 01 0c 00 00 00 02 0b 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0e 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(596, 12, l[13], l[4], 0)
L_00C9B4:
  03A6: 68 00 1c 00 00 00                          JMP            ; goto L_00C9D0
L_00C9BA:
  03AC: af 00 16 00 00 00 01 5c 02 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_604()
L_00C9D0:
  03C2: 68 00 1c 00 00 00                          JMP            ; goto L_00C9EC
L_00C9D6:
  03C8: af 00 16 00 00 00 01 5c 02 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_604()
