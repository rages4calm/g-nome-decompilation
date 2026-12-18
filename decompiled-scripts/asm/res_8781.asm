; G-NOME script resource #8781 (script ordinal 1898)
; script-image virtual address (relative): 0x000C92E4  size: 0xCA (202 bytes)
; file offset: 0x000E2999   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 202/202

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0C9324 (else fallthrough; alternate target L_0C930C)
L_0C930C:
  0028: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  003A: 68 00 76 00 00 00                          JMP            ; goto L_0C9394
L_0C9324:
  0040: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 97 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[407]) goto L_0C9352 (else fallthrough; alternate target L_0C933A)
L_0C933A:
  0056: af 00 12 00 00 00 04 97 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[407] = 0
  0068: 68 00 48 00 00 00                          JMP            ; goto L_0C9394
L_0C9352:
  006E: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0C9394 (else fallthrough; alternate target L_0C9368)
L_0C9368:
  0084: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  0096: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0C9394:
  00B0: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
