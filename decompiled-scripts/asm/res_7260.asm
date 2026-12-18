; G-NOME script resource #7260 (script ordinal 1524)
; script-image virtual address (relative): 0x0009AE2E  size: 0x5A0 (1440 bytes)
; file offset: 0x000B44E3   chunk: 6   fileIndex: 0
; instructions: 56  tables: 0  covered: 1440/1440

  0000: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  000E: 5b 00 6a 05 00 00 10 00 00 00 02 77 08 00 00 00
        ; IF_EXPR  ; if !(g[2167]) goto L_09B3A6 (else fallthrough; alternate target L_09AE4C)
L_09AE4C:
  001E: af 00 24 00 00 00 01 ce 00 00 00 01 83 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7299, 18, 0)
  0042: af 00 30 00 00 00 01 ce 00 00 00 02 75 08 00 00 01 0c 00 00 00 01 5a 00 00 00 0f 01 64 00 00 00 0f 01 00 00 00 00 0d 12 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2165], 12, -90, -100, 0)
  0072: af 00 24 00 00 00 01 ce 00 00 00 02 75 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2165], 18, 0)
  0096: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
  00A8: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 77 08 00 00 01 00 00 00 00 0d 12 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[2167], 0)
L_09AEFC:
  00CE: e3 00 aa 04 00 00 16 00 00 00 02 fe 13 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < l[1]) goto L_09B3A6 (else fallthrough; alternate target L_09AF12)
L_09AF12:
  00E4: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 77 08 00 00 02 fe 13 00 00 01 00 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[2167], l[0], 0)
  010E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 77 08 00 00 02 fe 13 00 00 01 01 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[2167], l[0], 1)
  0138: 5b 00 4e 00 00 00 28 00 00 00 02 68 08 00 00 01 03 00 00 00 17 27 0f 00 00 00 02 01 14 00 00 01 00 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[2152] == 3 && l[3] == 0) goto L_09AFB4 (else fallthrough; alternate target L_09AF8E)
L_09AF8E:
  0160: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 0b 00 00 00 0d 12 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 11)
L_09AFB4:
  0186: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 00 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6961, g[2141], 0)
  01B0: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 01 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6961, g[2141], 1)
  01DA: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 02 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6961, g[2141], 2)
  0204: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 03 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6961, g[2141], 3)
  022E: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 04 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6961, g[2141], 4)
  0258: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 31 1b 00 00 02 5d 08 00 00 01 05 00 00 00 0d 12 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(6961, g[2141], 5)
  0282: af 00 52 00 00 00 01 ec 09 00 00 02 76 08 00 00 02 00 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 01 c8 00 00 00 01 c8 00 00 00 04 08 14 00 00 04 09 14 00 00 0e 12 00 00 00 0c 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2540(g[2166], l[2], l[4], l[5], l[6], l[7], l[8], l[9], 200, 200, &l[10], &l[11])
  02D4: 5b 00 c2 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_09B1C4 (else fallthrough; alternate target L_09B118)
L_09B118:
  02EA: 5b 00 2e 00 00 00 16 00 00 00 02 08 14 00 00 01 c1 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[10] > 193) goto L_09B146 (else fallthrough; alternate target L_09B12E)
L_09B12E:
  0300: af 00 12 00 00 00 04 08 14 00 00 01 c1 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 193
  0312: 68 00 2e 00 00 00                          JMP            ; goto L_09B16E
L_09B146:
  0318: 5b 00 28 00 00 00 16 00 00 00 02 08 14 00 00 01 07 00 00 00 19 00
        ; IF_EXPR  ; if !(l[10] < 7) goto L_09B16E (else fallthrough; alternate target L_09B15C)
L_09B15C:
  032E: af 00 12 00 00 00 04 08 14 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 7
L_09B16E:
  0340: 5b 00 2e 00 00 00 16 00 00 00 02 09 14 00 00 01 c1 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[11] > 193) goto L_09B19C (else fallthrough; alternate target L_09B184)
L_09B184:
  0356: af 00 12 00 00 00 04 09 14 00 00 01 c1 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 193
  0368: 68 00 2e 00 00 00                          JMP            ; goto L_09B1C4
L_09B19C:
  036E: 5b 00 28 00 00 00 16 00 00 00 02 09 14 00 00 01 07 00 00 00 19 00
        ; IF_EXPR  ; if !(l[11] < 7) goto L_09B1C4 (else fallthrough; alternate target L_09B1B2)
L_09B1B2:
  0384: af 00 12 00 00 00 04 09 14 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 7
L_09B1C4:
  0396: af 00 26 00 00 00 04 0a 14 00 00 01 5a 00 00 00 0f 02 08 14 00 00 13 01 64 00 00 00 12 02 6a 08 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = -90 - l[10] + 100 + g[2154]
  03BC: af 00 26 00 00 00 04 0b 14 00 00 01 64 00 00 00 0f 02 09 14 00 00 13 01 64 00 00 00 12 02 6b 08 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = -100 - l[11] + 100 + g[2155]
  03E2: af 00 12 00 00 00 04 0f 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 0
  03F4: 5b 00 42 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_09B264 (else fallthrough; alternate target L_09B238)
L_09B238:
  040A: af 00 12 00 00 00 04 0f 14 00 00 01 d8 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 7384
  041C: af 00 14 00 00 00 04 0a 14 00 00 28 01 04 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[12] = &l[12] + 4
  0430: 68 00 b8 00 00 00                          JMP            ; goto L_09B316
L_09B264:
  0436: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 1) goto L_09B292 (else fallthrough; alternate target L_09B27A)
L_09B27A:
  044C: af 00 12 00 00 00 04 0f 14 00 00 01 da 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 7386
  045E: 68 00 8a 00 00 00                          JMP            ; goto L_09B316
L_09B292:
  0464: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 2) goto L_09B2C0 (else fallthrough; alternate target L_09B2A8)
L_09B2A8:
  047A: af 00 12 00 00 00 04 0f 14 00 00 01 dc 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 7388
  048C: 68 00 5c 00 00 00                          JMP            ; goto L_09B316
L_09B2C0:
  0492: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 3) goto L_09B2EE (else fallthrough; alternate target L_09B2D6)
L_09B2D6:
  04A8: af 00 12 00 00 00 04 0f 14 00 00 01 de 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 7390
  04BA: 68 00 2e 00 00 00                          JMP            ; goto L_09B316
L_09B2EE:
  04C0: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 4) goto L_09B316 (else fallthrough; alternate target L_09B304)
L_09B304:
  04D6: af 00 12 00 00 00 04 0f 14 00 00 01 e0 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 7392
L_09B316:
  04E8: af 00 14 00 00 00 04 0a 14 00 00 28 01 04 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[12] = &l[12] - 4
  04FC: 5b 00 68 00 00 00 16 00 00 00 02 0f 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[17] != 0) goto L_09B392 (else fallthrough; alternate target L_09B340)
L_09B340:
  0512: af 00 2e 00 00 00 01 ce 00 00 00 02 0f 14 00 00 01 0c 00 00 00 02 0a 14 00 00 02 0b 14 00 00 01 00 00 00 00 0d 12 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[17], 12, l[12], l[13], 0)
  0540: af 00 24 00 00 00 01 ce 00 00 00 02 0f 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[17], 18, 0)
L_09B392:
  0564: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0572: 68 00 5c fb ff ff                          JMP            ; goto L_09AEFC
L_09B3A6:
  0578: 5b 00 28 00 00 00 16 00 00 00 02 68 08 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2152] == 3) goto L_09B3CE (else fallthrough; alternate target L_09B3BC)
L_09B3BC:
  058E: c4 00 0c 00 00 00 5d 1c 00 00 c8 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7261, a2=200, arg4=1);
