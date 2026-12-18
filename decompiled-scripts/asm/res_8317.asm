; G-NOME script resource #8317 (script ordinal 1769)
; script-image virtual address (relative): 0x000C0E06  size: 0x5AE (1454 bytes)
; file offset: 0x000DA4BB   chunk: 7   fileIndex: 0
; instructions: 71  tables: 0  covered: 1454/1454

  0000: af 00 16 00 00 00 01 7c 20 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8316()
  0016: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  001A: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  0020: 5b 00 2e 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0C0E54 (else fallthrough; alternate target L_0C0E3C)
L_0C0E3C:
  0036: 02 00                                      NOP            ; nop();
  0038: af 00 16 00 00 00 02 08 08 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0C0E54:
  004E: af 00 16 00 00 00 01 7b 17 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6011()
  0064: af 00 1c 00 00 00 01 74 20 00 00 01 01 00 00 00 0f 0e 07 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8308(-1)
  0080: 5b 00 d4 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_0C0F5A (else fallthrough; alternate target L_0C0E96)
L_0C0E96:
  0090: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0C0EA8:
  00A2: e3 00 b2 00 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 4) goto L_0C0F5A (else fallthrough; alternate target L_0C0EBE)
L_0C0EBE:
  00B8: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 ac 21 00 00 02 fe 13 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(8620, l[0], 1)
  00E2: af 00 1a 00 00 00 01 75 20 00 00 02 04 14 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8309(l[6])
  00FC: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 ad 21 00 00 02 fe 13 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(8621, l[0], 1)
  0126: af 00 1a 00 00 00 01 75 20 00 00 02 04 14 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8309(l[6])
  0140: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  014E: 68 00 54 ff ff ff                          JMP            ; goto L_0C0EA8
L_0C0F5A:
  0154: df 00 9d 21 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8605);
  015C: a4 00 01 00 00 00 00 00 00 00 00 00 00 00 00 00 b5 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; SETUP_SCENE  ; SETUP_SCENE(op=1, arg0=0, arg1=0);
  017A: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
  0180: af 00 16 00 00 00 01 4a 01 00 00 0d 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Resume3D()
  0196: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  01A8: af 00 12 00 00 00 04 79 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2169] = 1
  01BA: 02 00                                      NOP            ; nop();
  01BC: 02 00                                      NOP            ; nop();
  01BE: 5b 00 b6 01 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_0C117A (else fallthrough; alternate target L_0C0FD4)
L_0C0FD4:
  01CE: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0C0FE6:
  01E0: e3 00 a6 00 00 00 16 00 00 00 02 fe 13 00 00 01 22 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 34) goto L_0C108C (else fallthrough; alternate target L_0C0FFC)
L_0C0FFC:
  01F6: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6984, l[0], 0)
  0220: 5b 00 52 00 00 00 16 00 00 00 02 00 14 00 00 02 46 08 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[2118]) goto L_0C1078 (else fallthrough; alternate target L_0C103C)
L_0C103C:
  0236: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 48 1b 00 00 02 fe 13 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(6984, l[0], 3)
  0260: af 00 12 00 00 00 04 fe 13 00 00 01 22 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 34
L_0C1078:
  0272: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0280: 68 00 60 ff ff ff                          JMP            ; goto L_0C0FE6
L_0C108C:
  0286: 5b 00 26 00 00 00 1a 00 00 00 01 35 17 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; IF_EXPR  ; if !(script_5941()) goto L_0C10B2 (else fallthrough; alternate target L_0C10A6)
L_0C10A6:
  02A0: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_0C10B2:
  02AC: 02 00                                      NOP            ; nop();
  02AE: 02 00                                      NOP            ; nop();
  02B0: af 00 1a 00 00 00 01 ea 01 00 00 01 d6 08 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(2262)
  02CA: af 00 12 00 00 00 04 23 07 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1827] = 3
  02DC: af 00 12 00 00 00 04 35 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 0
  02EE: af 00 1a 00 00 00 01 02 0a 00 00 01 00 00 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2562(0)
  0308: af 00 16 00 00 00 01 01 00 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1()
  031E: af 00 16 00 00 00 02 ff 13 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[1])
  0334: af 00 1a 00 00 00 01 eb 01 00 00 01 01 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(1)
  034E: af 00 20 00 00 00 01 e5 01 00 00 02 1e 08 00 00 02 d1 03 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(g[2078], g[977])
  036E: 68 00 40 02 00 00                          JMP            ; goto L_0C13B4
L_0C117A:
  0374: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0C118C:
  0386: e3 00 b8 00 00 00 16 00 00 00 02 fe 13 00 00 01 22 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 34) goto L_0C1244 (else fallthrough; alternate target L_0C11A2)
L_0C11A2:
  039C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6984, l[0], 0)
  03C6: 5b 00 64 00 00 00 16 00 00 00 02 00 14 00 00 02 47 08 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[2119]) goto L_0C1230 (else fallthrough; alternate target L_0C11E2)
L_0C11E2:
  03DC: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 48 1b 00 00 02 fe 13 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(6984, l[0], 3)
  0406: af 00 12 00 00 00 04 01 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[0]
  0418: af 00 12 00 00 00 04 fe 13 00 00 01 22 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 34
L_0C1230:
  042A: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0438: 68 00 4e ff ff ff                          JMP            ; goto L_0C118C
L_0C1244:
  043E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 01 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6984, l[3], 1)
  0468: 5b 00 a2 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_0C1310 (else fallthrough; alternate target L_0C1284)
L_0C1284:
  047E: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0490: af 00 26 00 00 00 04 03 14 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_HEADER_FIELD(l[4], 0)
L_0C12BC:
  04B6: e3 00 54 00 00 00 16 00 00 00 02 fe 13 00 00 02 03 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < l[5]) goto L_0C1310 (else fallthrough; alternate target L_0C12D2)
L_0C12D2:
  04CC: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[0], 0)
  04F6: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0504: 68 00 b2 ff ff ff                          JMP            ; goto L_0C12BC
L_0C1310:
  050A: af 00 1a 00 00 00 01 ea 01 00 00 01 d6 08 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(2262)
  0524: af 00 12 00 00 00 04 23 07 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1827] = 3
  0536: af 00 12 00 00 00 04 35 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 0
  0548: af 00 16 00 00 00 01 01 00 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1()
  055E: af 00 16 00 00 00 02 ff 13 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[1])
  0574: af 00 1a 00 00 00 01 eb 01 00 00 01 01 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(1)
  058E: af 00 20 00 00 00 01 e5 01 00 00 02 1e 08 00 00 02 d1 03 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(g[2078], g[977])
