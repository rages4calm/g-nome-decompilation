; G-NOME script resource #1671 (script ordinal 286)
; script-image virtual address (relative): 0x000186F0  size: 0x2E0 (736 bytes)
; file offset: 0x00031DA5   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 736/736

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_018704 (else fallthrough; alternate target L_018702)
L_018702:
  0012: a2 00                                      RETURN         ; halt / return
L_018704:
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  004A: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 66)
  0070: 5b 00 14 00 00 00 12 00 00 00 02 04 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[6])) goto L_018774 (else fallthrough; alternate target L_018772)
L_018772:
  0082: a2 00                                      RETURN         ; halt / return
L_018774:
  0084: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 07 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 07 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_0187E0 (else fallthrough; alternate target L_0187CA)
L_0187CA:
  00DA: af 00 16 00 00 00 01 6d 06 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1645()
L_0187E0:
  00F0: e3 00 84 01 00 00 2a 00 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 07 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < GetProperty(l[0], 67)) goto L_018964 (else fallthrough; alternate target L_01880A)
L_01880A:
  011A: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 04 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[6], l[1], 0)
  0144: af 00 20 00 00 00 04 03 14 00 00 01 7c 06 00 00 02 02 14 00 00 0e 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_1660(l[4])
  0164: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 01 05 00 00 02 03 14 00 00 01 17 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(1281, l[5], 23)
  018E: 5b 00 d2 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_018950 (else fallthrough; alternate target L_018894)
L_018894:
  01A4: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 04 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[6], l[1], 3)
  01CE: 5b 00 92 00 00 00 1c 00 00 00 02 05 14 00 00 02 01 14 00 00 01 02 00 00 00 14 19 00
        ; IF_EXPR  ; if !(l[7] < l[3] * 2) goto L_018950 (else fallthrough; alternate target L_0188DA)
L_0188DA:
  01EA: af 00 18 00 00 00 04 00 14 00 00 02 01 14 00 00 02 05 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3] + l[7]
  0202: 5b 00 34 00 00 00 1c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 02 00 00 00 14 1b 00
        ; IF_EXPR  ; if !(l[2] > l[3] * 2) goto L_018926 (else fallthrough; alternate target L_01890E)
L_01890E:
  021E: af 00 18 00 00 00 04 00 14 00 00 02 01 14 00 00 01 02 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3] * 2
L_018926:
  0236: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], l[2], l[1], 3)
L_018950:
  0260: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  026E: 68 00 82 fe ff ff                          JMP            ; goto L_0187E0
L_018964:
  0274: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 08 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 08 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_0189D0 (else fallthrough; alternate target L_0189BA)
L_0189BA:
  02CA: af 00 16 00 00 00 01 6c 06 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1644()
