; G-NOME script resource #431 (script ordinal 139)
; script-image virtual address (relative): 0x00008D58  size: 0x2DE (734 bytes)
; file offset: 0x0002240D   chunk: 0   fileIndex: 0
; instructions: 29  tables: 0  covered: 734/734

  0000: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 11)
  0026: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 38 07 00 00 02 06 14 00 00 01 02 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(g[1848], l[8], 2)
  0050: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 38 07 00 00 02 06 14 00 00 01 03 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(g[1848], l[8], 3)
  007A: af 00 1e 00 00 00 04 07 14 00 00 02 04 14 00 00 01 f0 3c 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] + 15600) / 1200
  0098: af 00 1e 00 00 00 04 08 14 00 00 02 05 14 00 00 01 f0 3c 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[10] = (l[7] + 15600) / 1200
  00B6: 5b 00 64 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_008E72 (else fallthrough; alternate target L_008E1E)
L_008E1E:
  00C6: af 00 12 00 00 00 02 ff 13 00 00 02 07 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = l[9]
  00D8: af 00 12 00 00 00 02 00 14 00 00 02 08 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2]) = l[10]
  00EA: af 00 12 00 00 00 02 01 14 00 00 02 07 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[3]) = l[9]
  00FC: af 00 12 00 00 00 02 02 14 00 00 02 08 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[4]) = l[10]
  010E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_008E72:
  011A: 5b 00 60 00 00 00 4a 00 00 00 02 07 14 00 00 01 00 00 00 00 19 26 0f 00 00 00 02 07 14 00 00 01 1a 00 00 00 1a 1e 26 0f 00 00 00 02 08 14 00 00 01 00 00 00 00 19 1e 26 0f 00 00 00 02 08 14 00 00 01 1a 00 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(l[9] < 0 || l[9] >= 26 || l[10] < 0 || l[10] >= 26) goto L_008ED2 (else fallthrough; alternate target L_008EBC)
L_008EBC:
  0164: 02 00                                      NOP            ; nop();
  0166: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  0174: 68 00 5e 01 00 00                          JMP            ; goto L_00902A
L_008ED2:
  017A: af 00 20 00 00 00 04 09 14 00 00 01 18 01 00 00 02 fe 13 00 00 0d 0c 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = GetRadius(l[0])
  019A: af 00 24 00 00 00 02 ff 13 00 00 02 04 14 00 00 01 f0 3c 00 00 12 02 09 14 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = (l[6] + 15600 + l[11]) / 1200
  01BE: af 00 24 00 00 00 02 00 14 00 00 02 05 14 00 00 01 f0 3c 00 00 12 02 09 14 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2]) = (l[7] + 15600 + l[11]) / 1200
  01E2: af 00 24 00 00 00 02 01 14 00 00 02 04 14 00 00 01 f0 3c 00 00 12 02 09 14 00 00 13 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[3]) = (l[6] + 15600 - l[11]) / 1200
  0206: af 00 24 00 00 00 02 02 14 00 00 02 05 14 00 00 01 f0 3c 00 00 12 02 09 14 00 00 13 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[4]) = (l[7] + 15600 - l[11]) / 1200
  022A: 5b 00 2a 00 00 00 18 00 00 00 02 ff 13 00 00 05 01 1a 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[1]) >= 26) goto L_008FAC (else fallthrough; alternate target L_008F9A)
L_008F9A:
  0242: af 00 12 00 00 00 02 ff 13 00 00 01 1a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = 26
L_008FAC:
  0254: 5b 00 2a 00 00 00 18 00 00 00 02 00 14 00 00 05 01 1a 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[2]) >= 26) goto L_008FD6 (else fallthrough; alternate target L_008FC4)
L_008FC4:
  026C: af 00 12 00 00 00 02 00 14 00 00 01 1a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2]) = 26
L_008FD6:
  027E: 5b 00 2a 00 00 00 18 00 00 00 02 01 14 00 00 05 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[3]) < 0) goto L_009000 (else fallthrough; alternate target L_008FEE)
L_008FEE:
  0296: af 00 12 00 00 00 02 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[3]) = 0
L_009000:
  02A8: 5b 00 2a 00 00 00 18 00 00 00 02 02 14 00 00 05 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[4]) < 0) goto L_00902A (else fallthrough; alternate target L_009018)
L_009018:
  02C0: af 00 12 00 00 00 02 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[4]) = 0
L_00902A:
  02D2: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
