; G-NOME script resource #1737 (script ordinal 352)
; script-image virtual address (relative): 0x0001E696  size: 0x2C0 (704 bytes)
; file offset: 0x00037D4B   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 704/704

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2b 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 43)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 42)
  004C: 5b 00 f4 01 00 00 16 00 00 00 02 00 14 00 00 01 32 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[2] > 50) goto L_01E8D6 (else fallthrough; alternate target L_01E6F8)
L_01E6F8:
  0062: af 00 14 00 00 00 04 01 14 00 00 28 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] + 10
  0076: 5b 00 38 01 00 00 16 00 00 00 02 01 14 00 00 01 64 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 100) goto L_01E844 (else fallthrough; alternate target L_01E722)
L_01E722:
  008C: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 64 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 100)
  00AC: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_01E76E (else fallthrough; alternate target L_01E758)
L_01E758:
  00C2: af 00 16 00 00 00 01 8e 08 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2190()
L_01E76E:
  00D8: af 00 32 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 41 00 00 00 0d 04 00 00 00 02 00 00 00 0d 04 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], GetProperty(l[0], 65))
  010A: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  012A: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 e7 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 231) goto L_01E80E (else fallthrough; alternate target L_01E7EA)
L_01E7EA:
  0154: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 76 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 118, 0)
L_01E80E:
  0178: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_01E83E (else fallthrough; alternate target L_01E824)
L_01E824:
  018E: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_01E83E:
  01A8: 68 00 92 00 00 00                          JMP            ; goto L_01E8D0
L_01E844:
  01AE: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 02 01 14 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, l[3])
  01D2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, l[3])
  01F6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, 0)
  021A: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
L_01E8D0:
  023A: 68 00 30 00 00 00                          JMP            ; goto L_01E900
L_01E8D6:
  0240: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 02 00 14 00 00 02 ff 13 00 00 12 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, l[2] + l[1])
L_01E900:
  026A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 41 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 65)
  0290: 5b 00 30 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_01E956 (else fallthrough; alternate target L_01E936)
L_01E936:
  02A0: af 00 20 00 00 00 02 02 14 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[4], l[0], l[1])
