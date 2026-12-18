; G-NOME script resource #7726 (script ordinal 1651)
; script-image virtual address (relative): 0x000AAEA4  size: 0x1E2 (482 bytes)
; file offset: 0x000C4559   chunk: 7   fileIndex: 0
; instructions: 17  tables: 0  covered: 482/482

  0000: 5b 00 2c 00 00 00 10 00 00 00 02 30 09 00 00 00
        ; IF_EXPR  ; if !(g[2352]) goto L_0AAED0 (else fallthrough; alternate target L_0AAEB4)
L_0AAEB4:
  0010: af 00 16 00 00 00 01 2c 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7724()
  0026: 68 00 bc 01 00 00                          JMP            ; goto L_0AB086
L_0AAED0:
  002C: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, 0, 2)
  0056: af 00 1e 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 02 2f 09 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = (l[0] + 1) % g[2351]
  0074: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 02 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 2)
  009E: 5b 00 46 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_0AAF88 (else fallthrough; alternate target L_0AAF58)
L_0AAF58:
  00B4: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 03 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 3)
  00DE: 68 00 d8 00 00 00                          JMP            ; goto L_0AB05A
L_0AAF88:
  00E4: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, 0, 3)
  010E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 fc 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7932, l[1], 0)
  0138: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[3], 0)
  015E: 5b 00 58 00 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= l[4]) goto L_0AB05A (else fallthrough; alternate target L_0AB018)
L_0AB018:
  0174: af 00 18 00 00 00 04 00 14 00 00 02 02 14 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[4] - 1
  018C: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 00 14 00 00 01 00 00 00 00 01 03 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[2], 0, 3)
L_0AB05A:
  01B6: af 00 16 00 00 00 01 4c 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  01CC: af 00 16 00 00 00 01 34 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
