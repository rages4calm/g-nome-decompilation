; G-NOME script resource #2171 (script ordinal 663)
; script-image virtual address (relative): 0x000332B2  size: 0x342 (834 bytes)
; file offset: 0x0004C967   chunk: 2   fileIndex: 0
; instructions: 29  tables: 0  covered: 834/834

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 0)
  0038: af 00 20 00 00 00 01 59 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2137(g[973], 0)
  0058: 5b 00 28 00 00 00 10 00 00 00 02 f4 06 00 00 00
        ; IF_EXPR  ; if !(g[1780]) goto L_033332 (else fallthrough; alternate target L_03331A)
L_03331A:
  0068: af 00 16 00 00 00 01 98 06 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1688()
  007E: a2 00                                      RETURN         ; halt / return
L_033332:
  0080: 5b 00 5a 00 00 00 16 00 00 00 02 cc 03 00 00 01 06 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[972] != 6) goto L_03338C (else fallthrough; alternate target L_033348)
L_033348:
  0096: af 00 12 00 00 00 04 cc 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[972] = 1
  00A8: af 00 32 00 00 00 01 7c 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 41 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[973], GetProperty(g[973], 65))
L_03338C:
  00DA: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 2a 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 42, 0)
  00FE: 5b 00 44 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_0333F4 (else fallthrough; alternate target L_0333C2)
L_0333C2:
  0110: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  0116: af 00 1a 00 00 00 01 e7 00 00 00 01 01 00 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(1)
  0130: af 00 12 00 00 00 04 f5 06 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 2
L_0333F4:
  0142: af 00 16 00 00 00 01 0b 01 00 00 0d 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FullRedraw()
  0158: 5b 00 40 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_03344A (else fallthrough; alternate target L_03341A)
L_03341A:
  0168: af 00 1a 00 00 00 01 ca 04 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1226(g[973])
  0182: af 00 16 00 00 00 01 c8 04 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1224()
L_03344A:
  0198: 5b 00 64 00 00 00 38 00 00 00 01 13 01 00 00 01 17 01 00 00 02 cd 03 00 00 01 27 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 01 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetNumClumps(GetProperty(g[973], 39)) == 0) goto L_0334AE (else fallthrough; alternate target L_033482)
L_033482:
  01D0: af 00 2c 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 38 00 00 00 0d 03 00 00 00 02 00 00 00 01 14 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[973], 56) / 20
L_0334AE:
  01FC: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], GetProperty(g[973], 10), 0, l[1], 0)
  023E: af 00 1a 00 00 00 01 8a 01 00 00 02 cd 03 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdateLOD(g[973])
  0258: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], GetProperty(g[973], 10), 0, l[1], 0)
  029A: af 00 20 00 00 00 01 44 01 00 00 02 cd 03 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(g[973], 1)
  02BA: af 00 1a 00 00 00 01 1d 08 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2077(g[973])
  02D4: 5b 00 54 00 00 00 10 00 00 00 02 1c 07 00 00 00
        ; IF_EXPR  ; if !(g[1820]) goto L_0335DA (else fallthrough; alternate target L_033596)
L_033596:
  02E4: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2d 00 00 00 02 cd 03 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 45, g[973])
  0308: af 00 20 00 00 00 01 7c 01 00 00 02 1c 07 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1820], 0)
L_0335DA:
  0328: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
