; G-NOME script resource #8853 (script ordinal 1949)
; script-image virtual address (relative): 0x000CDCC0  size: 0x266 (614 bytes)
; file offset: 0x000E7375   chunk: 8   fileIndex: 0
; instructions: 30  tables: 0  covered: 614/614

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0CDCEE (else fallthrough; alternate target L_0CDCD6)
L_0CDCD6:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 24 02 00 00                          JMP            ; goto L_0CDF0C
L_0CDCEE:
  002E: 5b 00 7a 00 00 00 16 00 00 00 02 fe 13 00 00 02 c7 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[711]) goto L_0CDD68 (else fallthrough; alternate target L_0CDD04)
L_0CDD04:
  0044: af 00 34 00 00 00 04 ff 13 00 00 01 5a 07 00 00 02 c7 02 00 00 01 00 00 00 00 01 53 07 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_1882(g[711], 0, 1875, 0, 0)
  0078: af 00 2a 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 04 00 00 00 02 4c 07 00 00 01 68 01 00 00 12 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 4, g[1868] + 360)
  00A2: 68 00 aa 01 00 00                          JMP            ; goto L_0CDF0C
L_0CDD68:
  00A8: 5b 00 44 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0CDDAC (else fallthrough; alternate target L_0CDD7E)
L_0CDD7E:
  00BE: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  00D0: af 00 16 00 00 00 01 9d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8861()
  00E6: 68 00 66 01 00 00                          JMP            ; goto L_0CDF0C
L_0CDDAC:
  00EC: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0CDDFA (else fallthrough; alternate target L_0CDDDA)
L_0CDDDA:
  011A: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  0134: 68 00 18 01 00 00                          JMP            ; goto L_0CDF0C
L_0CDDFA:
  013A: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0CDE42 (else fallthrough; alternate target L_0CDE10)
L_0CDE10:
  0150: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
  0162: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
  017C: 68 00 d0 00 00 00                          JMP            ; goto L_0CDF0C
L_0CDE42:
  0182: 5b 00 5a 00 00 00 16 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[713]) goto L_0CDE9C (else fallthrough; alternate target L_0CDE58)
L_0CDE58:
  0198: af 00 16 00 00 00 01 97 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8855()
  01AE: af 00 12 00 00 00 04 c9 02 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[713] = 0
  01C0: af 00 16 00 00 00 01 9d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8861()
  01D6: 68 00 76 00 00 00                          JMP            ; goto L_0CDF0C
L_0CDE9C:
  01DC: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0CDEAE:
  01EE: e3 00 5e 00 00 00 16 00 00 00 02 00 14 00 00 01 06 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 6) goto L_0CDF0C (else fallthrough; alternate target L_0CDEC4)
L_0CDEC4:
  0204: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 96 09 00 00 02 00 14 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[2454] + (l[2])*4)) goto L_0CDEF8 (else fallthrough; alternate target L_0CDEE0)
L_0CDEE0:
  0220: af 00 18 00 00 00 04 96 09 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2454] + l[2]*4) = 0
L_0CDEF8:
  0238: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0246: 68 00 a8 ff ff ff                          JMP            ; goto L_0CDEAE
L_0CDF0C:
  024C: af 00 1a 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_4(l[0])
