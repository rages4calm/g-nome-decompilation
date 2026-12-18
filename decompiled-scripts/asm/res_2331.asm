; G-NOME script resource #2331 (script ordinal 792)
; script-image virtual address (relative): 0x00041090  size: 0x238 (568 bytes)
; file offset: 0x0005A745   chunk: 2   fileIndex: 0
; instructions: 24  tables: 0  covered: 568/568

  0000: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0024: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 59)
  004A: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  005C: af 00 14 00 00 00 04 04 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = -1
  0070: af 00 12 00 00 00 04 05 14 00 00 02 4c 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = g[1868]
  0082: 5b 00 22 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_041134 (else fallthrough; alternate target L_041128)
L_041128:
  0098: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_041134:
  00A4: e3 00 30 01 00 00 16 00 00 00 02 00 14 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 41) goto L_041264 (else fallthrough; alternate target L_04114A)
L_04114A:
  00BA: 5b 00 48 00 00 00 30 00 00 00 01 52 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 00 14 00 00 0d 08 00 00 00 03 00 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(2316, 0, l[2]) == -1) goto L_041192 (else fallthrough; alternate target L_04117A)
L_04117A:
  00EA: af 00 12 00 00 00 04 00 14 00 00 01 29 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 41
  00FC: 68 00 c4 00 00 00                          JMP            ; goto L_041250
L_041192:
  0102: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 0c 09 00 00 02 02 14 00 00 02 00 14 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(2316, l[4], l[2])
  012C: 5b 00 94 00 00 00 46 00 00 00 02 03 14 00 00 02 01 14 00 00 1b 27 2d 00 00 00 02 05 14 00 00 01 52 00 00 00 01 0d 09 00 00 02 02 14 00 00 02 00 14 00 00 0d 08 00 00 00 03 00 00 00 13 01 3c 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[5] > l[3] && l[7] - ARRAY_GET(2317, l[4], l[2]) < 60) goto L_041250 (else fallthrough; alternate target L_041202)
L_041202:
  0172: af 00 12 00 00 00 04 01 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[5]
  0184: af 00 12 00 00 00 04 04 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[2]
  0196: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 00 14 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(2316, 0, l[2])
L_041250:
  01C0: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01CE: 68 00 d6 fe ff ff                          JMP            ; goto L_041134
L_041264:
  01D4: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < l[1]) goto L_041292 (else fallthrough; alternate target L_04127A)
L_04127A:
  01EA: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  01FC: 68 00 30 00 00 00                          JMP            ; goto L_0412BC
L_041292:
  0202: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 04 14 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(2316, 0, l[6])
L_0412BC:
  022C: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
