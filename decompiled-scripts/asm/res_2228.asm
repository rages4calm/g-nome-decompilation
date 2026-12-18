; G-NOME script resource #2228 (script ordinal 703)
; script-image virtual address (relative): 0x000362EE  size: 0x514 (1300 bytes)
; file offset: 0x0004F9A3   chunk: 2   fileIndex: 0
; instructions: 48  tables: 0  covered: 1300/1300

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0024: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0036: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0048: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2e 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 46)
  006E: af 00 26 00 00 00 04 07 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[0], 42)
  0094: 5b 00 7a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0363FC (else fallthrough; alternate target L_036392)
L_036392:
  00A4: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[1], 0)
  00CA: 5b 00 44 00 00 00 38 00 00 00 02 04 14 00 00 01 04 01 00 00 17 26 0f 00 00 00 02 04 14 00 00 01 2c 01 00 00 1a 1e 26 0f 00 00 00 02 ff 13 00 00 02 07 14 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[6] == 260 || l[6] >= 300 || l[1] == l[9]) goto L_0363FC (else fallthrough; alternate target L_0363F0)
L_0363F0:
  0102: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0363FC:
  010E: 5b 00 1a 02 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_036616 (else fallthrough; alternate target L_03640C)
L_03640C:
  011E: af 00 26 00 00 00 04 05 14 00 00 01 bb 01 00 00 02 00 14 00 00 01 02 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetCallbackParm(l[2], 2)
  0144: af 00 34 00 00 00 04 03 14 00 00 01 be 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 04 14 00 00 02 05 14 00 00 02 00 14 00 00 0e 0a 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2238(l[0], l[1], l[6], l[7], l[2])
  0178: 5b 00 52 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[5] == -1) goto L_0364B8 (else fallthrough; alternate target L_03647E)
L_03647E:
  0190: 5b 00 34 00 00 00 10 00 00 00 02 07 14 00 00 00
        ; IF_EXPR  ; if !(l[9]) goto L_0364B2 (else fallthrough; alternate target L_03648E)
L_03648E:
  01A0: af 00 24 00 00 00 01 74 01 00 00 02 07 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[9], 62, l[1])
L_0364B2:
  01C4: 68 00 5e 01 00 00                          JMP            ; goto L_036610
L_0364B8:
  01CA: 5b 00 2a 00 00 00 18 00 00 00 02 03 14 00 00 01 02 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[5] == -2) goto L_0364E2 (else fallthrough; alternate target L_0364D0)
L_0364D0:
  01E2: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  01EE: 68 00 34 01 00 00                          JMP            ; goto L_036610
L_0364E2:
  01F4: 5b 00 46 00 00 00 16 00 00 00 02 04 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < 240) goto L_036528 (else fallthrough; alternate target L_0364F8)
L_0364F8:
  020A: af 00 2a 00 00 00 04 03 14 00 00 01 ad 06 00 00 02 ff 13 00 00 01 00 00 00 00 02 fe 13 00 00 0e 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_1709(l[1], 0, l[0])
  0234: 68 00 1a 00 00 00                          JMP            ; goto L_03653C
L_036528:
  023A: af 00 14 00 00 00 04 03 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -1
L_03653C:
  024E: 5b 00 b4 00 00 00 10 00 00 00 02 07 14 00 00 00
        ; IF_EXPR  ; if !(l[9]) goto L_0365F0 (else fallthrough; alternate target L_03654C)
L_03654C:
  025E: af 00 24 00 00 00 01 74 01 00 00 02 07 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[9], 62, l[1])
  0282: 5b 00 80 00 00 00 54 00 00 00 02 07 14 00 00 02 cd 03 00 00 17 27 10 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1c 1d 27 0a 00 00 00 02 13 07 00 00 10 1d 27 1d 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 8a 00 00 00 0d 0a 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[9] == g[973] && l[5] != -1 && !(g[1811]) && !(GetProperty(l[1], 138))) goto L_0365F0 (else fallthrough; alternate target L_0365C4)
L_0365C4:
  02D6: af 00 12 00 00 00 04 13 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[1]
  02E8: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
L_0365F0:
  0302: af 00 20 00 00 00 01 99 06 00 00 02 fe 13 00 00 02 04 14 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1689(l[0], l[6])
L_036610:
  0322: 68 00 e4 01 00 00                          JMP            ; goto L_0367F4
L_036616:
  0328: af 00 26 00 00 00 04 02 14 00 00 01 04 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = CollisionClump(l[0], l[1])
  034E: 5b 00 ac 01 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_0367E8 (else fallthrough; alternate target L_036652)
L_036652:
  0364: af 00 24 00 00 00 01 c7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: StopProjectileObject(l[0], l[1], 0)
  0388: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 08 14 00 00 04 09 14 00 00 04 0a 14 00 00 0d 0d 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[10], &l[11], &l[12])
  03B2: af 00 2a 00 00 00 04 03 14 00 00 01 ad 06 00 00 02 ff 13 00 00 02 02 14 00 00 02 fe 13 00 00 0e 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_1709(l[1], l[4], l[0])
  03DC: 5b 00 f8 00 00 00 22 00 00 00 02 07 14 00 00 27 10 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1c 1d 00
        ; IF_EXPR  ; if !(l[9] && l[5] != -1) goto L_0367C2 (else fallthrough; alternate target L_0366EC)
L_0366EC:
  03FE: af 00 20 00 00 00 01 15 09 00 00 02 07 14 00 00 02 ff 13 00 00 0e 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2325(l[9], l[1])
  041E: af 00 24 00 00 00 01 13 09 00 00 02 07 14 00 00 02 ff 13 00 00 02 06 14 00 00 0e 0d 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2323(l[9], l[1], l[8])
  0442: af 00 24 00 00 00 01 74 01 00 00 02 07 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 0d 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[9], 62, l[1])
  0466: 5b 00 6e 00 00 00 42 00 00 00 02 07 14 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 13 07 00 00 10 1d 27 1d 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 8a 00 00 00 0d 0d 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[9] == g[973] && !(g[1811]) && !(GetProperty(l[1], 138))) goto L_0367C2 (else fallthrough; alternate target L_036796)
L_036796:
  04A8: af 00 12 00 00 00 04 13 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[1]
  04BA: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 0d 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
L_0367C2:
  04D4: af 00 20 00 00 00 01 99 06 00 00 02 fe 13 00 00 02 04 14 00 00 0e 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1689(l[0], l[6])
  04F4: 68 00 12 00 00 00                          JMP            ; goto L_0367F4
L_0367E8:
  04FA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0367F4:
  0506: 02 00                                      NOP            ; nop();
  0508: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
