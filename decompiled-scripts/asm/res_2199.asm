; G-NOME script resource #2199 (script ordinal 691)
; script-image virtual address (relative): 0x000348AE  size: 0x7D4 (2004 bytes)
; file offset: 0x0004DF63   chunk: 2   fileIndex: 0
; instructions: 69  tables: 0  covered: 2004/2004

  0000: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2b 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 43)
  0026: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2c 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 44)
  004C: af 00 12 00 00 00 04 05 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[5]
  005E: 5b 00 58 00 00 00 28 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0f 00 00 00 02 03 14 00 00 01 01 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[5] == 1) goto L_034964 (else fallthrough; alternate target L_034934)
L_034934:
  0086: af 00 16 00 00 00 01 8d 08 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2189()
  009C: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
L_034964:
  00B6: 5b 00 86 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0349EA (else fallthrough; alternate target L_03497A)
L_03497A:
  00CC: 5b 00 50 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_0349CA (else fallthrough; alternate target L_03498A)
L_03498A:
  00DC: af 00 0e 00 00 00 04 f5 06 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1781]))--
  00EA: 5b 00 32 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_0349CA (else fallthrough; alternate target L_0349AA)
L_0349AA:
  00FC: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  0116: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
L_0349CA:
  011C: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
L_0349EA:
  013C: 5b 00 9e 00 00 00 16 00 00 00 02 03 14 00 00 01 e8 03 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 1000) goto L_034A88 (else fallthrough; alternate target L_034A00)
L_034A00:
  0152: af 00 18 00 00 00 04 05 14 00 00 01 d0 07 00 00 02 05 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[7] = 2000 - l[7]
  016A: 5b 00 6a 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_034A82 (else fallthrough; alternate target L_034A2E)
L_034A2E:
  0180: af 00 1c 00 00 00 04 06 14 00 00 01 0e 01 00 00 0d 09 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetCameraPitch()
  019C: 5b 00 38 00 00 00 18 00 00 00 02 06 14 00 00 01 20 03 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[8] > -800) goto L_034A82 (else fallthrough; alternate target L_034A62)
L_034A62:
  01B4: af 00 20 00 00 00 01 5e 01 00 00 02 06 14 00 00 01 58 02 00 00 13 0d 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(l[8] - 600)
L_034A82:
  01D4: 68 00 46 00 00 00                          JMP            ; goto L_034AC8
L_034A88:
  01DA: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_034AC8 (else fallthrough; alternate target L_034A9E)
L_034A9E:
  01F0: af 00 2a 00 00 00 01 5e 01 00 00 01 0e 01 00 00 0d 09 00 00 00 00 00 00 00 01 58 02 00 00 12 0d 09 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(GetCameraPitch() + 600)
L_034AC8:
  021A: 5b 00 c4 00 00 00 28 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 10 00 00 00 02 03 14 00 00 01 0a 00 00 00 0f 17 1d 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[5] == -10) goto L_034B8C (else fallthrough; alternate target L_034AF0)
L_034AF0:
  0242: af 00 26 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 01 05 00 00 00 0f 0d 09 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, -5)
  0268: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  0292: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 78 00 00 00 02 02 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[2], 120, l[4])
  02BC: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  02DC: a2 00                                      RETURN         ; halt / return
L_034B8C:
  02DE: 5b 00 58 03 00 00 18 00 00 00 02 03 14 00 00 01 05 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[5] == -5) goto L_034EE4 (else fallthrough; alternate target L_034BA4)
L_034BA4:
  02F6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, 1)
  031A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2c 00 00 00 01 32 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 44, 50)
  033E: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  0368: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 02 02 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[2], 0, l[4])
  0392: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  03B2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, 0)
  03D6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, 0)
  03FA: af 00 32 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 21 00 00 00 0d 09 00 00 00 02 00 00 00 0e 09 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], GetProperty(g[973], 33))
  042C: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  044C: af 00 26 00 00 00 04 07 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 41 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[0], 65)
  0472: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 02 07 14 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], l[9])
  0492: 5b 00 72 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_034EB2 (else fallthrough; alternate target L_034D56)
L_034D56:
  04A8: af 00 12 00 00 00 04 cc 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[972] = 1
  04BA: af 00 16 00 00 00 01 ad 07 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1965()
  04D0: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 0a 00 00 00 01 00 00 00 00 01 95 08 00 00 0e 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 10, 0, 2197)
  04FA: af 00 1a 00 00 00 01 fe 09 00 00 01 00 00 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(0)
  0514: af 00 32 00 00 00 01 7d 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 21 00 00 00 0d 0a 00 00 00 02 00 00 00 0d 0a 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(g[973], GetProperty(g[973], 33))
  0546: af 00 20 00 00 00 01 c0 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1728(l[0], l[1])
  0566: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 0a 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], GetProperty(g[973], 10), 0, 0, 0)
  05A8: af 00 1a 00 00 00 01 8a 01 00 00 02 cd 03 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdateLOD(g[973])
  05C2: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 0a 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], GetProperty(g[973], 10), 0, 0, 0)
L_034EB2:
  0604: 5b 00 30 00 00 00 10 00 00 00 02 d7 03 00 00 00
        ; IF_EXPR  ; if !(g[983]) goto L_034EE2 (else fallthrough; alternate target L_034EC2)
L_034EC2:
  0614: af 00 20 00 00 00 02 d7 03 00 00 01 00 00 00 00 02 fe 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[983], 0, l[0])
L_034EE2:
  0634: a2 00                                      RETURN         ; halt / return
L_034EE4:
  0636: 5b 00 28 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_034F0C (else fallthrough; alternate target L_034EF4)
L_034EF4:
  0646: af 00 18 00 00 00 04 03 14 00 00 02 03 14 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[5] + l[1]
L_034F0C:
  065E: 5b 00 72 00 00 00 16 00 00 00 02 03 14 00 00 01 d0 07 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 2000) goto L_034F7E (else fallthrough; alternate target L_034F22)
L_034F22:
  0674: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_034F64 (else fallthrough; alternate target L_034F38)
L_034F38:
  068A: af 00 14 00 00 00 04 03 14 00 00 01 0a 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -10
  069E: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  06B0: 68 00 1a 00 00 00                          JMP            ; goto L_034F78
L_034F64:
  06B6: af 00 14 00 00 00 04 03 14 00 00 01 05 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -5
L_034F78:
  06CA: 68 00 86 00 00 00                          JMP            ; goto L_034FFE
L_034F7E:
  06D0: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  06FA: af 00 36 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 06 00 00 00 12 02 05 14 00 00 02 02 14 00 00 01 06 00 00 00 12 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[2] + 6, l[7], l[4] + 6)
  0730: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
L_034FFE:
  0750: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 02 03 14 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, l[5])
  0774: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2c 00 00 00 02 04 14 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 44, l[6])
  0798: 5b 00 3c 00 00 00 22 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 09 00 00 00 02 d6 03 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && g[982]) goto L_035082 (else fallthrough; alternate target L_035068)
L_035068:
  07BA: af 00 1a 00 00 00 01 4c 17 00 00 02 ff 13 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5964(l[1])
