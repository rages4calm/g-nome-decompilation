; G-NOME script resource #1975 (script ordinal 472)
; script-image virtual address (relative): 0x00023B1A  size: 0x4DE (1246 bytes)
; file offset: 0x0003D1CF   chunk: 1   fileIndex: 0
; instructions: 35  tables: 0  covered: 1246/1246

  0000: af 00 3a 00 00 00 04 00 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 48 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = CheckActionState(2544, 2546, 72, g[1854] + 2, g[1857])
  003A: 5b 00 82 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[2] != -1) goto L_023BD6 (else fallthrough; alternate target L_023B6C)
L_023B6C:
  0052: af 00 68 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 e8 01 00 00 01 f2 09 00 00 01 48 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 24 00 00 00 0d 05 00 00 00 02 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 23 00 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 0d 05 00 00 00 05 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], RangeJoystickAxis(2546, 72, GetProperty(g[973], 36), GetProperty(g[973], 35), 1))
  00BA: a2 00                                      RETURN         ; halt / return
L_023BD6:
  00BC: af 00 3a 00 00 00 04 00 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 02 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = CheckActionState(2544, 2546, 2, g[1854] + 2, g[1857])
  00F6: 5b 00 b2 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_023CC2 (else fallthrough; alternate target L_023C26)
L_023C26:
  010C: 5b 00 82 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_023CA8 (else fallthrough; alternate target L_023C36)
L_023C36:
  011C: af 00 20 00 00 00 04 02 14 00 00 01 99 01 00 00 02 cd 03 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getCurrentAnimationType(g[973])
  013C: 5b 00 52 00 00 00 38 00 00 00 02 02 14 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 02 14 00 00 01 03 00 00 00 1c 1d 27 0f 00 00 00 02 02 14 00 00 01 0b 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[4] != 2 && l[4] != 3 && l[4] != 11) goto L_023CA8 (else fallthrough; alternate target L_023C8E)
L_023C8E:
  0174: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
L_023CA8:
  018E: af 00 1a 00 00 00 01 a7 07 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1959(l[0])
L_023CC2:
  01A8: af 00 3a 00 00 00 04 01 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 03 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = CheckActionState(2544, 2546, 3, g[1854] + 2, g[1857])
  01E2: 5b 00 b2 00 00 00 16 00 00 00 02 01 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 1) goto L_023DAE (else fallthrough; alternate target L_023D12)
L_023D12:
  01F8: 5b 00 82 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_023D94 (else fallthrough; alternate target L_023D22)
L_023D22:
  0208: af 00 20 00 00 00 04 02 14 00 00 01 99 01 00 00 02 cd 03 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getCurrentAnimationType(g[973])
  0228: 5b 00 52 00 00 00 38 00 00 00 02 02 14 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 02 14 00 00 01 03 00 00 00 1c 1d 27 0f 00 00 00 02 02 14 00 00 01 0b 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[4] != 2 && l[4] != 3 && l[4] != 11) goto L_023D94 (else fallthrough; alternate target L_023D7A)
L_023D7A:
  0260: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
L_023D94:
  027A: af 00 1a 00 00 00 01 a8 07 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1960(l[0])
L_023DAE:
  0294: 5b 00 4a 02 00 00 2a 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 26 10 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 17 1e 00 00
        ; IF_EXPR  ; if !(l[2] == -1 || l[3] == -1) goto L_023FF8 (else fallthrough; alternate target L_023DD8)
L_023DD8:
  02BE: af 00 3a 00 00 00 04 00 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 45 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = CheckActionState(2544, 2546, 69, g[1854] + 2, g[1857])
  02F8: 5b 00 b2 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_023EC4 (else fallthrough; alternate target L_023E28)
L_023E28:
  030E: 5b 00 82 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_023EAA (else fallthrough; alternate target L_023E38)
L_023E38:
  031E: af 00 20 00 00 00 04 02 14 00 00 01 99 01 00 00 02 cd 03 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getCurrentAnimationType(g[973])
  033E: 5b 00 52 00 00 00 38 00 00 00 02 02 14 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 02 14 00 00 01 03 00 00 00 1c 1d 27 0f 00 00 00 02 02 14 00 00 01 0b 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[4] != 2 && l[4] != 3 && l[4] != 11) goto L_023EAA (else fallthrough; alternate target L_023E90)
L_023E90:
  0376: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
L_023EAA:
  0390: af 00 1a 00 00 00 01 a7 07 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1959(l[0])
L_023EC4:
  03AA: af 00 3a 00 00 00 04 01 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 46 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = CheckActionState(2544, 2546, 70, g[1854] + 2, g[1857])
  03E4: 5b 00 b2 00 00 00 16 00 00 00 02 01 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 1) goto L_023FB0 (else fallthrough; alternate target L_023F14)
L_023F14:
  03FA: 5b 00 82 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_023F96 (else fallthrough; alternate target L_023F24)
L_023F24:
  040A: af 00 20 00 00 00 04 02 14 00 00 01 99 01 00 00 02 cd 03 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getCurrentAnimationType(g[973])
  042A: 5b 00 52 00 00 00 38 00 00 00 02 02 14 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 02 14 00 00 01 03 00 00 00 1c 1d 27 0f 00 00 00 02 02 14 00 00 01 0b 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[4] != 2 && l[4] != 3 && l[4] != 11) goto L_023F96 (else fallthrough; alternate target L_023F7C)
L_023F7C:
  0462: af 00 1a 00 00 00 01 d3 06 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(g[973])
L_023F96:
  047C: af 00 1a 00 00 00 01 a8 07 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1960(l[0])
L_023FB0:
  0496: 5b 00 48 00 00 00 28 00 00 00 02 00 14 00 00 01 00 00 00 00 17 27 0f 00 00 00 02 01 14 00 00 01 00 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[2] == 0 && l[3] == 0) goto L_023FF8 (else fallthrough; alternate target L_023FD8)
L_023FD8:
  04BE: af 00 20 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], 0)
