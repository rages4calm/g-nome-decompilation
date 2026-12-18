; G-NOME script resource #2094 (script ordinal 589)
; script-image virtual address (relative): 0x0002E8F2  size: 0x1AA (426 bytes)
; file offset: 0x00047FA7   chunk: 1   fileIndex: 0
; instructions: 16  tables: 0  covered: 426/426

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02E906 (else fallthrough; alternate target L_02E904)
L_02E904:
  0012: a2 00                                      RETURN         ; halt / return
L_02E906:
  0014: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 73 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 115, l[1])
  0038: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 36 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 54, l[2])
  005C: af 00 1a 00 00 00 01 96 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_406(l[0])
  0076: 5b 00 64 00 00 00 3a 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 17 26 10 00 00 00 02 01 14 00 00 01 e8 03 00 00 0f 17 1e 26 0f 00 00 00 02 01 14 00 00 01 01 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[3] == -1 || l[3] == -1000 || l[3] == 1) goto L_02E9CC (else fallthrough; alternate target L_02E9A2)
L_02E9A2:
  00B0: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 01 00 00 00 00 02 01 14 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], 0, l[3])
  00D4: 68 00 b2 00 00 00                          JMP            ; goto L_02EA78
L_02E9CC:
  00DA: 5b 00 4c 00 00 00 22 00 00 00 02 d6 03 00 00 10 27 0f 00 00 00 02 01 14 00 00 02 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(!(g[982]) && l[3] == g[1]) goto L_02EA18 (else fallthrough; alternate target L_02E9EE)
L_02E9EE:
  00FC: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 02 01 14 00 00 01 01 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], l[3], 1)
  0120: 68 00 66 00 00 00                          JMP            ; goto L_02EA78
L_02EA18:
  0126: 5b 00 3c 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02EA54 (else fallthrough; alternate target L_02EA28)
L_02EA28:
  0136: af 00 26 00 00 00 01 31 08 00 00 02 fe 13 00 00 02 01 14 00 00 01 01 00 00 00 0f 0e 04 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], l[3], -1)
  015C: 68 00 2a 00 00 00                          JMP            ; goto L_02EA78
L_02EA54:
  0162: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], 0, 0)
L_02EA78:
  0186: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2f 00 00 00 01 c2 08 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 47, 2242)
