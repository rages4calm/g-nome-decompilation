; G-NOME script resource #5964 (script ordinal 1367)
; script-image virtual address (relative): 0x0007B4DA  size: 0x108 (264 bytes)
; file offset: 0x00094B8F   chunk: 5   fileIndex: 0
; instructions: 14  tables: 0  covered: 264/264

  0000: 5b 00 1e 00 00 00 12 00 00 00 02 c3 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1987])) goto L_07B4F8 (else fallthrough; alternate target L_07B4EC)
L_07B4EC:
  0012: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_07B4F8:
  001E: e3 00 3c 00 00 00 24 00 00 00 04 ff 13 00 00 01 09 02 00 00 04 c7 07 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; IF_EXPR_ALT  ; if !(l[1] = NetDPListen(&g[1991])) goto L_07B534 (else fallthrough; alternate target L_07B51C)
L_07B51C:
  0042: d9 00 63 17 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=5987, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0054: 68 00 ca ff ff ff                          JMP            ; goto L_07B4F8
L_07B534:
  005A: af 00 20 00 00 00 01 2f 01 00 00 02 c3 07 00 00 01 48 17 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListIterate(g[1987], 5960)
  007A: 5b 00 82 00 00 00 10 00 00 00 02 c5 07 00 00 00
        ; IF_EXPR  ; if !(g[1989]) goto L_07B5D6 (else fallthrough; alternate target L_07B564)
L_07B564:
  008A: af 00 14 00 00 00 04 c5 07 00 00 28 02 fe 13 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[1989] = &g[1989] - l[0]
  009E: 5b 00 28 00 00 00 16 00 00 00 02 c5 07 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[1989] > 0) goto L_07B5A0 (else fallthrough; alternate target L_07B58E)
L_07B58E:
  00B4: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00C0: 68 00 3c 00 00 00                          JMP            ; goto L_07B5D6
L_07B5A0:
  00C6: af 00 24 00 00 00 01 74 01 00 00 02 c6 07 00 00 01 76 00 00 00 01 88 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1990], 118, 5000)
  00EA: af 00 12 00 00 00 04 c5 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 0
L_07B5D6:
  00FC: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
