; G-NOME script resource #2276 (script ordinal 740)
; script-image virtual address (relative): 0x0003B3A0  size: 0x55A (1370 bytes)
; file offset: 0x00054A55   chunk: 2   fileIndex: 0
; instructions: 51  tables: 0  covered: 1370/1370

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  0026: 5b 00 3a 02 00 00 16 00 00 00 02 00 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 240) goto L_03B600 (else fallthrough; alternate target L_03B3DC)
L_03B3DC:
  003C: af 00 1a 00 00 00 01 f0 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2288(l[0])
  0056: af 00 1a 00 00 00 01 a6 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_422(l[0])
  0070: af 00 1a 00 00 00 01 9d 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_413(l[0])
  008A: af 00 20 00 00 00 01 7d 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_381(l[0], 1)
  00AA: af 00 1a 00 00 00 01 93 01 00 00 02 fe 13 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: removeAnimations(l[0])
  00C4: af 00 1a 00 00 00 01 26 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2086(l[0])
  00DE: af 00 1a 00 00 00 01 c5 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_453(l[0])
  00F8: af 00 1a 00 00 00 01 76 06 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1654(l[0])
  0112: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 119)
  0138: 5b 00 18 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03B4F0 (else fallthrough; alternate target L_03B4E8)
L_03B4E8:
  0148: df 00 04 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[6]);
L_03B4F0:
  0150: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 91)
  0176: 5b 00 4e 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_03B564 (else fallthrough; alternate target L_03B526)
L_03B526:
  0186: af 00 1a 00 00 00 01 2c 01 00 00 02 05 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[7])
  01A0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5b 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 91, 0)
L_03B564:
  01C4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 77 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 119, 0)
  01E8: 5b 00 78 00 00 00 16 00 00 00 02 00 14 00 00 01 ea 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 234) goto L_03B600 (else fallthrough; alternate target L_03B59E)
L_03B59E:
  01FE: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 93)
  0224: 5b 00 18 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03B5DC (else fallthrough; alternate target L_03B5D4)
L_03B5D4:
  0234: df 00 04 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[6]);
L_03B5DC:
  023C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5d 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 93, 0)
L_03B600:
  0260: 5b 00 d6 02 00 00 44 00 00 00 02 00 14 00 00 01 c8 00 00 00 19 26 09 00 00 00 02 ff 13 00 00 1e 26 20 00 00 00 02 00 14 00 00 01 26 02 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 30 02 00 00 19 1d 1e 00 00
        ; IF_EXPR  ; if !(l[2] < 200 || l[1] || l[2] >= 550 && l[2] < 560) goto L_03B8D6 (else fallthrough; alternate target L_03B644)
L_03B644:
  02A4: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 16)
  02CA: 5b 00 68 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03B6D2 (else fallthrough; alternate target L_03B67A)
L_03B67A:
  02DA: af 00 1a 00 00 00 01 b1 01 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_433(l[0])
  02F4: af 00 1a 00 00 00 01 2c 01 00 00 02 02 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[4])
  030E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 10 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 16, 0)
L_03B6D2:
  0332: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 79)
  0358: 5b 00 2a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03B722 (else fallthrough; alternate target L_03B708)
L_03B708:
  0368: af 00 1a 00 00 00 01 22 00 00 00 02 01 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[3])
L_03B722:
  0382: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 50 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 80)
  03A8: 5b 00 2a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03B772 (else fallthrough; alternate target L_03B758)
L_03B758:
  03B8: af 00 1a 00 00 00 01 22 00 00 00 02 01 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[3])
L_03B772:
  03D2: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 81)
  03F8: 5b 00 2a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03B7C2 (else fallthrough; alternate target L_03B7A8)
L_03B7A8:
  0408: af 00 1a 00 00 00 01 22 00 00 00 02 01 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[3])
L_03B7C2:
  0422: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, 0)
  0446: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 11)
  046C: 5b 00 3a 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_03B846 (else fallthrough; alternate target L_03B81C)
L_03B81C:
  047C: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 01 00 00 00 00 02 03 14 00 00 01 01 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], 0, l[5], 1)
L_03B846:
  04A6: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
L_03B858:
  04B8: e3 00 5e 00 00 00 16 00 00 00 02 06 14 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[8] < g[1817]) goto L_03B8B6 (else fallthrough; alternate target L_03B86E)
L_03B86E:
  04CE: 5b 00 34 00 00 00 1c 00 00 00 04 0d 03 00 00 02 06 14 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[8])*4) == l[0]) goto L_03B8A2 (else fallthrough; alternate target L_03B88A)
L_03B88A:
  04EA: af 00 18 00 00 00 04 0d 03 00 00 02 06 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[781] + l[8]*4) = 0
L_03B8A2:
  0502: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
  0510: 68 00 a8 ff ff ff                          JMP            ; goto L_03B858
L_03B8B6:
  0516: af 00 1a 00 00 00 01 22 00 00 00 02 fe 13 00 00 0d 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[0])
  0530: 68 00 2a 00 00 00                          JMP            ; goto L_03B8FA
L_03B8D6:
  0536: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 0e 01 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 0, 270)
