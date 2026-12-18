; G-NOME script resource #2088 (script ordinal 583)
; script-image virtual address (relative): 0x0002DD14  size: 0x472 (1138 bytes)
; file offset: 0x000473C9   chunk: 1   fileIndex: 0
; instructions: 39  tables: 0  covered: 1138/1138

  0000: 5b 00 22 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_02DD36 (else fallthrough; alternate target L_02DD2A)
L_02DD2A:
  0016: a1 00 0c 00 00 00 02 cd 03 00 00 00        RETURN_EXPR    ; return expr: g[973]
L_02DD36:
  0022: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0034: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 0)
  005A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(g[973], 113)
  0080: 5b 00 44 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_02DDD8 (else fallthrough; alternate target L_02DDA6)
L_02DDA6:
  0092: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  0098: af 00 1a 00 00 00 01 e7 00 00 00 01 01 00 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(1)
  00B2: af 00 12 00 00 00 04 f5 06 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 2
L_02DDD8:
  00C4: af 00 16 00 00 00 01 0b 01 00 00 0d 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FullRedraw()
  00DA: af 00 16 00 00 00 01 c9 04 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  00F0: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  010A: af 00 1a 00 00 00 01 c6 04 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1222(g[973])
  0124: af 00 20 00 00 00 01 44 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(g[973], 0)
  0144: af 00 32 00 00 00 01 7c 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 41 00 00 00 0d 05 00 00 00 02 00 00 00 0d 05 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[973], GetProperty(g[973], 65))
  0176: af 00 12 00 00 00 04 cd 03 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[973] = l[0]
  0188: af 00 16 00 00 00 01 d4 07 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
  019E: af 00 16 00 00 00 01 c7 01 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_455()
  01B4: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, 0)
  01D8: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 12 00 00 00 01 88 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 18, 5000)
  01FC: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 13 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 19, 0)
  0220: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 8f 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 143, 0)
  0244: af 00 1a 00 00 00 01 7b 08 00 00 01 d8 04 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1240)
  025E: 5b 00 54 01 00 00 16 00 00 00 02 01 14 00 00 01 64 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 100) goto L_02E0C6 (else fallthrough; alternate target L_02DF88)
L_02DF88:
  0274: 5b 00 3a 00 00 00 10 00 00 00 01 d8 04 00 00 00
        ; IF_EXPR  ; if !(1240) goto L_02DFC2 (else fallthrough; alternate target L_02DF98)
L_02DF98:
  0284: af 00 2a 00 00 00 01 46 01 00 00 02 cd 03 00 00 01 09 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[973], 9, 0, 0)
L_02DFC2:
  02AE: 5b 00 fe 00 00 00 4a 00 00 00 02 01 14 00 00 01 c8 00 00 00 19 26 0f 00 00 00 02 01 14 00 00 01 d6 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 dd 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 e0 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[3] < 200 || l[3] == 214 || l[3] == 221 || l[3] == 224) goto L_02E0C0 (else fallthrough; alternate target L_02E00C)
L_02E00C:
  02F8: af 00 20 00 00 00 01 99 01 00 00 02 fe 13 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], l[4])
  0318: 5b 00 30 00 00 00 16 00 00 00 02 13 07 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(g[1811] == l[0]) goto L_02E05C (else fallthrough; alternate target L_02E042)
L_02E042:
  032E: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_02E05C:
  0348: 5b 00 64 00 00 00 40 00 00 00 02 d6 03 00 00 27 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1d 00
        ; IF_EXPR  ; if !(g[982] && (g[982] && ListElemPosition(g[1987], l[0]) != -1)) goto L_02E0C0 (else fallthrough; alternate target L_02E09C)
L_02E09C:
  0388: af 00 24 00 00 00 01 10 02 00 00 02 fe 13 00 00 01 71 00 00 00 01 0b 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendIFF(l[0], 113, 11)
L_02E0C0:
  03AC: 68 00 2a 00 00 00                          JMP            ; goto L_02E0EA
L_02E0C6:
  03B2: af 00 24 00 00 00 01 7a 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 18 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetTwistAngle(g[973], 0, 24)
L_02E0EA:
  03D6: af 00 2e 00 00 00 01 46 08 00 00 01 17 01 00 00 02 cd 03 00 00 01 84 00 00 00 0d 05 00 00 00 02 00 00 00 0e 05 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2118(GetProperty(g[973], 132))
  0404: af 00 1a 00 00 00 01 60 01 00 00 01 00 00 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraYaw(0)
  041E: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 17 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 23, 0)
  0442: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 6f 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 111, 0)
  0466: a1 00 0c 00 00 00 02 cd 03 00 00 00        RETURN_EXPR    ; return expr: g[973]
