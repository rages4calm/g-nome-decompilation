; G-NOME script resource #2332 (script ordinal 793)
; script-image virtual address (relative): 0x000412C8  size: 0x170 (368 bytes)
; file offset: 0x0005A97D   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 368/368

  0000: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 59)
  0038: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  004A: af 00 14 00 00 00 04 03 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -1
  005E: af 00 12 00 00 00 04 04 14 00 00 02 4c 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = g[1868]
  0070: 5b 00 22 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_04135A (else fallthrough; alternate target L_04134E)
L_04134E:
  0086: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04135A:
  0092: e3 00 d2 00 00 00 16 00 00 00 02 00 14 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 41) goto L_04142C (else fallthrough; alternate target L_041370)
L_041370:
  00A8: 5b 00 48 00 00 00 30 00 00 00 01 52 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 00 14 00 00 0d 07 00 00 00 03 00 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(2316, 0, l[2]) == -1) goto L_0413B8 (else fallthrough; alternate target L_0413A0)
L_0413A0:
  00D8: af 00 12 00 00 00 04 00 14 00 00 01 29 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 41
  00EA: 68 00 66 00 00 00                          JMP            ; goto L_041418
L_0413B8:
  00F0: 5b 00 60 00 00 00 34 00 00 00 02 04 14 00 00 01 52 00 00 00 01 0d 09 00 00 02 01 14 00 00 02 00 14 00 00 0d 07 00 00 00 03 00 00 00 13 02 ff 13 00 00 19 00
        ; IF_EXPR  ; if !(l[6] - ARRAY_GET(2317, l[3], l[2]) < l[1]) goto L_041418 (else fallthrough; alternate target L_0413EC)
L_0413EC:
  0124: af 00 2c 00 00 00 04 02 14 00 00 28 01 52 00 00 00 01 0c 09 00 00 02 01 14 00 00 02 00 14 00 00 0d 07 00 00 00 03 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = &l[4] + ARRAY_GET(2316, l[3], l[2])
L_041418:
  0150: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  015E: 68 00 34 ff ff ff                          JMP            ; goto L_04135A
L_04142C:
  0164: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
