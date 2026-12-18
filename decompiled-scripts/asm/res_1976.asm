; G-NOME script resource #1976 (script ordinal 473)
; script-image virtual address (relative): 0x00023FF8  size: 0x10E (270 bytes)
; file offset: 0x0003D6AD   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 270/270

  0000: af 00 3a 00 00 00 04 fe 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 00 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = CheckActionState(2544, 2546, 0, g[1854] + 2, g[1857])
  003A: af 00 3a 00 00 00 04 ff 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 01 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = CheckActionState(2544, 2546, 1, g[1854] + 2, g[1857])
  0074: 5b 00 76 00 00 00 28 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == 1 || l[1] == 1) goto L_0240E2 (else fallthrough; alternate target L_024094)
L_024094:
  009C: 5b 00 32 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_0240C6 (else fallthrough; alternate target L_0240AA)
L_0240AA:
  00B2: af 00 16 00 00 00 01 b4 07 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1972()
  00C8: 68 00 1c 00 00 00                          JMP            ; goto L_0240DC
L_0240C6:
  00CE: af 00 16 00 00 00 01 b5 07 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1973()
L_0240DC:
  00E4: 68 00 2a 00 00 00                          JMP            ; goto L_024106
L_0240E2:
  00EA: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 25 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 37, 0)
