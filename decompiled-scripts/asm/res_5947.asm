; G-NOME script resource #5947 (script ordinal 1350)
; script-image virtual address (relative): 0x000795A2  size: 0x1D2 (466 bytes)
; file offset: 0x00092C57   chunk: 4   fileIndex: 0
; instructions: 21  tables: 0  covered: 466/466

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 77)
  0026: 5b 00 36 00 00 00 34 00 00 00 02 00 14 00 00 10 26 10 00 00 00 02 00 14 00 00 01 e8 03 00 00 0f 17 1e 26 0f 00 00 00 02 00 14 00 00 02 ff 13 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[2]) || l[2] == -1000 || l[2] == l[1]) goto L_0795FE (else fallthrough; alternate target L_0795FC)
L_0795FC:
  005A: a2 00                                      RETURN         ; halt / return
L_0795FE:
  005C: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > 0) goto L_079634 (else fallthrough; alternate target L_079614)
L_079614:
  0072: af 00 20 00 00 00 01 0f 1f 00 00 02 ff 13 00 00 02 00 14 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7951(l[1], l[2])
L_079634:
  0092: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  00A4: af 00 14 00 00 00 04 02 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -1
L_07965A:
  00B8: e3 00 6a 00 00 00 16 00 00 00 02 01 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 8) goto L_0796C4 (else fallthrough; alternate target L_079670)
L_079670:
  00CE: 5b 00 40 00 00 00 1c 00 00 00 04 e6 07 00 00 02 01 14 00 00 03 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[3])*4) == l[1]) goto L_0796B0 (else fallthrough; alternate target L_07968C)
L_07968C:
  00EA: af 00 12 00 00 00 04 02 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[3]
  00FC: af 00 12 00 00 00 04 01 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 8
L_0796B0:
  010E: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  011C: 68 00 9c ff ff ff                          JMP            ; goto L_07965A
L_0796C4:
  0122: 5b 00 1a 00 00 00 18 00 00 00 02 02 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[4] == -1) goto L_0796DE (else fallthrough; alternate target L_0796DC)
L_0796DC:
  013A: a2 00                                      RETURN         ; halt / return
L_0796DE:
  013C: af 00 24 00 00 00 04 f7 07 00 00 02 02 14 00 00 06 04 f7 07 00 00 02 02 14 00 00 03 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2039] + l[4]*4) = *(uint32_t*)(&g[2039] + (l[4])*4) - 1
  0160: 5b 00 72 00 00 00 1c 00 00 00 04 f7 07 00 00 02 02 14 00 00 03 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2039] + (l[4])*4) <= 0) goto L_079774 (else fallthrough; alternate target L_07971E)
L_07971E:
  017C: 5b 00 3c 00 00 00 16 00 00 00 02 ff 13 00 00 02 ba 08 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[2234]) goto L_07975A (else fallthrough; alternate target L_079734)
L_079734:
  0192: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 00 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 0)
  01B2: 68 00 20 00 00 00                          JMP            ; goto L_079774
L_07975A:
  01B8: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
