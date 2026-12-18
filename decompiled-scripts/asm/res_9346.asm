; G-NOME script resource #9346 (script ordinal 2256)
; script-image virtual address (relative): 0x000EFC4E  size: 0xFC (252 bytes)
; file offset: 0x00109303   chunk: 9   fileIndex: 0
; instructions: 9  tables: 0  covered: 252/252

  0000: 5b 00 46 00 00 00 16 00 00 00 02 ff 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[2]) goto L_0EFC94 (else fallthrough; alternate target L_0EFC64)
L_0EFC64:
  0016: af 00 16 00 00 00 01 57 01 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  002C: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0EFC94:
  0046: 5b 00 58 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 0f 00 00 00 02 c5 04 00 00 01 87 24 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && g[1221] != 9351) goto L_0EFCEC (else fallthrough; alternate target L_0EFCBC)
L_0EFCBC:
  006E: af 00 16 00 00 00 01 57 01 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  0084: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0EFCEC:
  009E: 5b 00 5e 00 00 00 22 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 0a 00 00 00 02 fe 13 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[1] == g[1] && !(l[0])) goto L_0EFD4A (else fallthrough; alternate target L_0EFD0E)
L_0EFD0E:
  00C0: 5b 00 3c 00 00 00 16 00 00 00 04 0d 00 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (0)*4)) goto L_0EFD4A (else fallthrough; alternate target L_0EFD24)
L_0EFD24:
  00D6: af 00 26 00 00 00 01 10 08 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(*(uint32_t*)(&g[13] + (0)*4), 0)
