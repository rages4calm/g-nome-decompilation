; G-NOME script resource #2173 (script ordinal 665)
; script-image virtual address (relative): 0x00033614  size: 0x45A (1114 bytes)
; file offset: 0x0004CCC9   chunk: 2   fileIndex: 0
; instructions: 41  tables: 0  covered: 1114/1114

  0000: 5b 00 1e 00 00 00 16 00 00 00 02 cc 03 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 2) goto L_033632 (else fallthrough; alternate target L_03362A)
L_03362A:
  0016: 6d 00 06 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=6, mode=0);
L_033632:
  001E: 5b 00 7e 00 00 00 22 00 00 00 02 cc 03 00 00 01 04 00 00 00 17 27 0a 00 00 00 02 ff 13 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[972] == 4 && !(l[1])) goto L_0336B0 (else fallthrough; alternate target L_033654)
L_033654:
  0040: af 00 20 00 00 00 01 7c 01 00 00 02 1c 07 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1820], 0)
  0060: af 00 1a 00 00 00 01 7b 08 00 00 01 01 00 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1)
  007A: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  009A: a2 00                                      RETURN         ; halt / return
L_0336B0:
  009C: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 0)
  00BC: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 1)
  00DC: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  0106: af 00 14 00 00 00 04 00 14 00 00 28 01 c8 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 200
  011A: af 00 14 00 00 00 04 02 14 00 00 28 01 c8 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = &l[4] + 200
  012E: 5b 00 fa 00 00 00 12 00 00 00 02 1c 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1820])) goto L_03383C (else fallthrough; alternate target L_033754)
L_033754:
  0140: af 00 18 00 00 00 04 1e 07 00 00 01 c8 00 00 00 01 02 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: g[1822] = 200 * 2
  0158: af 00 3e 00 00 00 04 1c 07 00 00 01 f7 07 00 00 01 01 00 00 00 01 79 08 00 00 02 00 14 00 00 02 02 14 00 00 01 50 46 00 00 01 00 00 00 00 01 08 02 00 00 0e 05 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1820] = script_2039(1, 2169, l[2], l[4], 18000, 0, 520)
  0196: af 00 20 00 00 00 01 44 01 00 00 02 1c 07 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(g[1820], 1)
  01B6: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2a 00 00 00 01 4e 0c 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 42, 3150)
  01DA: af 00 2a 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2b 00 00 00 01 84 03 00 00 01 96 00 00 00 13 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 43, 900 - 150)
  0204: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2c 00 00 00 01 c8 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 44, 200)
L_03383C:
  0228: 5b 00 36 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_033872 (else fallthrough; alternate target L_03384C)
L_03384C:
  0238: af 00 20 00 00 00 01 7c 01 00 00 02 1c 07 00 00 01 bd 06 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1820], 1725)
  0258: 68 00 26 00 00 00                          JMP            ; goto L_033892
L_033872:
  025E: af 00 20 00 00 00 01 7c 01 00 00 02 1c 07 00 00 01 bc 06 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1820], 1724)
L_033892:
  027E: af 00 2a 00 00 00 01 72 01 00 00 02 1c 07 00 00 02 00 14 00 00 01 32 00 00 00 02 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(g[1820], l[2], 50, l[4])
  02A8: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2d 00 00 00 02 fe 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 45, l[0])
  02CC: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2e 00 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 46, 1)
  02F0: af 00 12 00 00 00 04 03 14 00 00 02 cc 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = g[972]
  0302: af 00 12 00 00 00 04 cc 03 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[972] = 4
  0314: af 00 1a 00 00 00 01 5e 01 00 00 01 00 00 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(0)
  032E: af 00 2e 00 00 00 01 02 01 00 00 02 1c 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[1820], 0, 0, 0, 0)
  035C: af 00 24 00 00 00 01 4b 01 00 00 02 1c 07 00 00 02 fe 13 00 00 01 38 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: PointAt(g[1820], l[0], 56)
  0380: 5b 00 da 00 00 00 16 00 00 00 02 03 14 00 00 01 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[5] != 2) goto L_033A6E (else fallthrough; alternate target L_0339AA)
L_0339AA:
  0396: 5b 00 44 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_0339EE (else fallthrough; alternate target L_0339BC)
L_0339BC:
  03A8: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  03AE: af 00 1a 00 00 00 01 e7 00 00 00 01 01 00 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(1)
  03C8: af 00 12 00 00 00 04 f5 06 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 2
L_0339EE:
  03DA: af 00 16 00 00 00 01 0b 01 00 00 0d 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FullRedraw()
  03F0: af 00 16 00 00 00 01 c9 04 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  0406: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  0420: af 00 1a 00 00 00 01 53 01 00 00 01 01 00 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_339(1)
  043A: af 00 20 00 00 00 01 59 08 00 00 02 cd 03 00 00 01 01 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2137(g[973], 1)
