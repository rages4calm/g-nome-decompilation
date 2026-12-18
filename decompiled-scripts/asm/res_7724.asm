; G-NOME script resource #7724 (script ordinal 1649)
; script-image virtual address (relative): 0x000AAC50  size: 0x160 (352 bytes)
; file offset: 0x000C4305   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 352/352

  0000: 5b 00 82 00 00 00 10 00 00 00 02 31 09 00 00 00
        ; IF_EXPR  ; if !(g[2353]) goto L_0AACD2 (else fallthrough; alternate target L_0AAC60)
L_0AAC60:
  0010: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, 0, 1)
  003A: af 00 1e 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 02 2e 09 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = (l[0] + 1) % g[2350]
  0058: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 1)
L_0AACD2:
  0082: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, 0, 2)
  00AC: af 00 1e 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 02 2f 09 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = (l[0] + 1) % g[2351]
  00CA: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 02 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 2)
  00F4: 5b 00 40 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_0AAD84 (else fallthrough; alternate target L_0AAD5A)
L_0AAD5A:
  010A: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 03 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 3)
L_0AAD84:
  0134: af 00 16 00 00 00 01 4c 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  014A: af 00 16 00 00 00 01 34 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
