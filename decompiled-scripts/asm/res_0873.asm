; G-NOME script resource #873 (script ordinal 188)
; script-image virtual address (relative): 0x0000DF78  size: 0x3A4 (932 bytes)
; file offset: 0x0002762D   chunk: 0   fileIndex: 0
; instructions: 35  tables: 0  covered: 932/932

  0000: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 3)
  002A: 5b 00 2e 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_00DFD0 (else fallthrough; alternate target L_00DFB4)
L_00DFB4:
  003C: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
  0056: a2 00                                      RETURN         ; halt / return
L_00DFD0:
  0058: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 05 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[2], 5)
  0082: 5b 00 20 03 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != 0) goto L_00E31A (else fallthrough; alternate target L_00E010)
L_00E010:
  0098: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 00 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 0, l[2], 5)
  00C2: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 07 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[1], l[2], 7)
  00EC: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 86 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 134)
  0112: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 06 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[1], l[2], 6)
  013C: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  014E: 5b 00 6e 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_00E134 (else fallthrough; alternate target L_00E0D6)
L_00E0D6:
  015E: af 00 32 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 0b 00 00 00 02 00 00 00 01 64 00 00 00 14 02 04 14 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 97) * 100 / l[6]
  0190: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 97)
  01B6: 68 00 2a 00 00 00                          JMP            ; goto L_00E158
L_00E134:
  01BC: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  01CE: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
L_00E158:
  01E0: 5b 00 1e 00 00 00 16 00 00 00 02 06 14 00 00 02 05 14 00 00 17 00
        ; IF_EXPR  ; if !(l[8] == l[7]) goto L_00E176 (else fallthrough; alternate target L_00E16E)
L_00E16E:
  01F6: a2 00                                      RETURN         ; halt / return
  01F8: 68 00 a4 01 00 00                          JMP            ; goto L_00E314
L_00E176:
  01FE: 5b 00 2a 00 00 00 16 00 00 00 02 05 14 00 00 02 04 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[7] > l[6]) goto L_00E1A0 (else fallthrough; alternate target L_00E18C)
L_00E18C:
  0214: af 00 14 00 00 00 04 05 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = -1
L_00E1A0:
  0228: 5b 00 d4 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_00E274 (else fallthrough; alternate target L_00E1B6)
L_00E1B6:
  023E: 5b 00 62 00 00 00 32 00 00 00 02 05 14 00 00 01 1e 00 00 00 1a 27 09 00 00 00 02 06 14 00 00 1d 27 0f 00 00 00 02 06 14 00 00 01 1d 00 00 00 18 1d 00
        ; IF_EXPR  ; if !(l[7] >= 30 && l[8] && l[8] <= 29) goto L_00E218 (else fallthrough; alternate target L_00E1E8)
L_00E1E8:
  0270: af 00 2a 00 00 00 01 4e 01 00 00 01 7d 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(125, 0, 1, 0)
  029A: 68 00 62 00 00 00                          JMP            ; goto L_00E274
L_00E218:
  02A0: 5b 00 5c 00 00 00 32 00 00 00 02 05 14 00 00 01 0f 00 00 00 1a 27 09 00 00 00 02 06 14 00 00 1d 27 0f 00 00 00 02 06 14 00 00 01 0e 00 00 00 18 1d 00
        ; IF_EXPR  ; if !(l[7] >= 15 && l[8] && l[8] <= 14) goto L_00E274 (else fallthrough; alternate target L_00E24A)
L_00E24A:
  02D2: af 00 2a 00 00 00 01 4e 01 00 00 01 7e 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(126, 0, 1, 0)
L_00E274:
  02FC: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 06 14 00 00 02 00 14 00 00 01 06 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[8], l[2], 6)
  0326: af 00 2a 00 00 00 04 07 14 00 00 02 03 14 00 00 02 03 14 00 00 02 06 14 00 00 14 01 64 00 00 00 15 13 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[5] - l[5] * l[8] / 100 - 1
  0350: 5b 00 28 00 00 00 16 00 00 00 02 07 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[9] < 0) goto L_00E2F0 (else fallthrough; alternate target L_00E2DE)
L_00E2DE:
  0366: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
L_00E2F0:
  0378: af 00 24 00 00 00 01 ce 00 00 00 02 01 14 00 00 01 12 00 00 00 02 07 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[3], 18, l[9])
L_00E314:
  039C: 68 00 08 00 00 00                          JMP            ; goto L_00E31C
L_00E31A:
  03A2: 02 00                                      NOP            ; nop();
