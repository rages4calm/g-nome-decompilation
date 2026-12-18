; G-NOME script resource #2247 (script ordinal 722)
; script-image virtual address (relative): 0x00039FCE  size: 0x222 (546 bytes)
; file offset: 0x00053683   chunk: 2   fileIndex: 0
; instructions: 25  tables: 0  covered: 546/546

  0000: af 00 16 00 00 00 01 74 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6004()
  0016: 6d 00 09 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=9, mode=0);
  001E: 5b 00 32 00 00 00 16 00 00 00 02 24 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1828] == 1) goto L_03A01E (else fallthrough; alternate target L_03A002)
L_03A002:
  0034: af 00 16 00 00 00 01 c5 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
  004A: 68 00 d8 01 00 00                          JMP            ; goto L_03A1F0
L_03A01E:
  0050: af 00 14 00 00 00 04 24 07 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1828] = -1
  0064: 5b 00 a4 01 00 00 1c 00 00 00 02 d6 03 00 00 27 0a 00 00 00 02 be 07 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[982] && !(g[1982])) goto L_03A1D6 (else fallthrough; alternate target L_03A04E)
L_03A04E:
  0080: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_03A060:
  0092: e3 00 a6 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_03A106 (else fallthrough; alternate target L_03A076)
L_03A076:
  00A8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 0)
  00D2: 5b 00 52 00 00 00 16 00 00 00 02 00 14 00 00 02 ba 08 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[2234]) goto L_03A0F2 (else fallthrough; alternate target L_03A0B6)
L_03A0B6:
  00E8: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 1)
  0112: af 00 12 00 00 00 04 fe 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 8
L_03A0F2:
  0124: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0132: 68 00 60 ff ff ff                          JMP            ; goto L_03A060
L_03A106:
  0138: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_03A118:
  014A: e3 00 be 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_03A1D6 (else fallthrough; alternate target L_03A12E)
L_03A12E:
  0160: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 1)
  018A: 5b 00 6a 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != l[3]) goto L_03A1C2 (else fallthrough; alternate target L_03A16E)
L_03A16E:
  01A0: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 0)
  01CA: 5b 00 2a 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03A1C2 (else fallthrough; alternate target L_03A1A8)
L_03A1A8:
  01DA: af 00 1a 00 00 00 01 13 1f 00 00 02 00 14 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7955(l[2])
L_03A1C2:
  01F4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0202: 68 00 48 ff ff ff                          JMP            ; goto L_03A118
L_03A1D6:
  0208: af 00 1a 00 00 00 01 c3 08 00 00 01 03 00 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2243(3)
