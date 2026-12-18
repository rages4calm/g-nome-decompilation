; G-NOME script resource #2078 (script ordinal 573)
; script-image virtual address (relative): 0x0002D02C  size: 0x358 (856 bytes)
; file offset: 0x000466E1   chunk: 1   fileIndex: 0
; instructions: 36  tables: 0  covered: 856/856

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2f 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 47)
  0026: 5b 00 9c 02 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_02D2EE (else fallthrough; alternate target L_02D062)
L_02D062:
  0036: 5b 00 38 01 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_02D19A (else fallthrough; alternate target L_02D074)
L_02D074:
  0048: 5b 00 be 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 04 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_02D132 (else fallthrough; alternate target L_02D098)
L_02D098:
  006C: af 00 20 00 00 00 01 47 17 00 00 02 fe 13 00 00 01 01 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5959(l[0], 1)
  008C: af 00 26 00 00 00 04 02 14 00 00 01 99 00 00 00 01 01 00 00 00 01 10 27 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = RANDOM_RANGE(1, 10000)
  00B2: af 00 1a 00 00 00 01 80 01 00 00 02 02 14 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Srand(l[4])
  00CC: af 00 34 00 00 00 01 0e 02 00 00 02 fe 13 00 00 01 0b 00 00 00 01 81 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 64 00 00 00 0d 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendDestObj(l[0], 11, 129, l[4], l[1], 100)
  0100: 68 00 68 00 00 00                          JMP            ; goto L_02D194
L_02D132:
  0106: 5b 00 60 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) != -1) goto L_02D192 (else fallthrough; alternate target L_02D15C)
L_02D15C:
  0130: af 00 2e 00 00 00 01 1e 02 00 00 02 fe 13 00 00 01 0b 00 00 00 01 81 00 00 00 02 ff 13 00 00 01 64 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendPleaseKill(l[0], 11, 129, l[1], 100)
  015E: a2 00                                      RETURN         ; halt / return
  0160: 68 00 08 00 00 00                          JMP            ; goto L_02D194
L_02D192:
  0166: a2 00                                      RETURN         ; halt / return
L_02D194:
  0168: 68 00 2a 00 00 00                          JMP            ; goto L_02D1BE
L_02D19A:
  016E: af 00 24 00 00 00 01 80 01 00 00 01 1c 02 00 00 0d 05 00 00 00 00 00 00 00 0d 05 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Srand(NetDPGetSeed())
L_02D1BE:
  0192: 5b 00 3a 00 00 00 16 00 00 00 02 fe 13 00 00 02 c6 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1990]) goto L_02D1F8 (else fallthrough; alternate target L_02D1D4)
L_02D1D4:
  01A8: af 00 12 00 00 00 04 c6 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1990] = 0
  01BA: af 00 12 00 00 00 04 c5 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 0
L_02D1F8:
  01CC: 5b 00 f6 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > 0) goto L_02D2EE (else fallthrough; alternate target L_02D20E)
L_02D20E:
  01E2: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 0)
  0208: 5b 00 3c 00 00 00 16 00 00 00 02 03 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 100) goto L_02D270 (else fallthrough; alternate target L_02D24A)
L_02D24A:
  021E: af 00 20 00 00 00 01 3b 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5947(l[0], l[1])
  023E: 68 00 84 00 00 00                          JMP            ; goto L_02D2EE
L_02D270:
  0244: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 100)) goto L_02D2B4 (else fallthrough; alternate target L_02D294)
L_02D294:
  0268: af 00 1a 00 00 00 01 10 1f 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7952(l[1])
  0282: 68 00 40 00 00 00                          JMP            ; goto L_02D2EE
L_02D2B4:
  0288: af 00 20 00 00 00 01 3b 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5947(l[0], l[1])
  02A8: af 00 1a 00 00 00 01 10 1f 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7952(l[1])
L_02D2EE:
  02C2: 5b 00 96 00 00 00 12 00 00 00 02 3f 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2367])) goto L_02D384 (else fallthrough; alternate target L_02D300)
L_02D300:
  02D4: af 00 20 00 00 00 01 58 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2136(l[0], 0)
  02F4: 5b 00 30 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02D350 (else fallthrough; alternate target L_02D330)
L_02D330:
  0304: af 00 1a 00 00 00 02 01 14 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[3], l[0])
  031E: 68 00 20 00 00 00                          JMP            ; goto L_02D36A
L_02D350:
  0324: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
L_02D36A:
  033E: af 00 1a 00 00 00 01 64 17 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5988(l[0])
