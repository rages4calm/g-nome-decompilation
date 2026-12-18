; G-NOME script resource #1658 (script ordinal 273)
; script-image virtual address (relative): 0x000179CA  size: 0x2CA (714 bytes)
; file offset: 0x0003107F   chunk: 0   fileIndex: 0
; instructions: 20  tables: 0  covered: 714/714

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0012: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 66)
  0038: af 00 20 00 00 00 04 05 14 00 00 01 7c 06 00 00 02 00 14 00 00 0e 08 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_1660(l[2])
  0058: 5b 00 42 00 00 00 36 00 00 00 02 04 14 00 00 10 26 10 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 1e 26 10 00 00 00 02 05 14 00 00 01 01 00 00 00 0f 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[6]) || l[1] == -1 || l[7] == -1) goto L_017A64 (else fallthrough; alternate target L_017A58)
L_017A58:
  008E: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
L_017A64:
  009A: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 08 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 08 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_017AD0 (else fallthrough; alternate target L_017ABA)
L_017ABA:
  00F0: af 00 16 00 00 00 01 6d 06 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1645()
L_017AD0:
  0106: e3 00 4c 01 00 00 2a 00 00 00 02 03 14 00 00 01 44 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[5] < ARRAY_HEADER_FIELD(l[6], 0)) goto L_017C1C (else fallthrough; alternate target L_017AFA)
L_017AFA:
  0130: 5b 00 0e 01 00 00 2e 00 00 00 01 52 00 00 00 02 04 14 00 00 02 03 14 00 00 01 04 00 00 00 0d 08 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[6], l[5], 4) == l[1]) goto L_017C08 (else fallthrough; alternate target L_017B28)
L_017B28:
  015E: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 02 00 14 00 00 02 03 14 00 00 01 00 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], l[2], l[5], 0)
  0188: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 02 05 14 00 00 02 03 14 00 00 01 01 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], l[7], l[5], 1)
  01B2: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 02 01 14 00 00 02 03 14 00 00 01 03 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], l[3], l[5], 3)
  01DC: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 01 01 00 00 00 02 03 14 00 00 01 02 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], 1, l[5], 2)
  0206: af 00 12 00 00 00 04 02 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[5]
  0218: af 00 26 00 00 00 04 03 14 00 00 01 44 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_HEADER_FIELD(l[6], 0)
L_017C08:
  023E: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  024C: 68 00 ba fe ff ff                          JMP            ; goto L_017AD0
L_017C1C:
  0252: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 08 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 08 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_017C88 (else fallthrough; alternate target L_017C72)
L_017C72:
  02A8: af 00 16 00 00 00 01 6c 06 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1644()
L_017C88:
  02BE: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
