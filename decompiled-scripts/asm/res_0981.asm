; G-NOME script resource #981 (script ordinal 214)
; script-image virtual address (relative): 0x000101F2  size: 0x11A (282 bytes)
; file offset: 0x000298A7   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 282/282

  0000: 5b 00 ae 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0102A0 (else fallthrough; alternate target L_010202)
L_010202:
  0010: 5b 00 82 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_010284 (else fallthrough; alternate target L_010212)
L_010212:
  0020: 5b 00 6c 00 00 00 28 00 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[2], l[3], 5)) goto L_01027E (else fallthrough; alternate target L_01023A)
L_01023A:
  0048: af 00 1a 00 00 00 01 cf 03 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_975(l[0])
  0062: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 00 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 0, l[3], 5)
L_01027E:
  008C: 68 00 1c 00 00 00                          JMP            ; goto L_01029A
L_010284:
  0092: af 00 16 00 00 00 01 ce 03 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_974()
L_01029A:
  00A8: 68 00 72 00 00 00                          JMP            ; goto L_01030C
L_0102A0:
  00AE: 5b 00 6c 00 00 00 28 00 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[2], l[3], 5)) goto L_01030C (else fallthrough; alternate target L_0102C8)
L_0102C8:
  00D6: af 00 1a 00 00 00 01 d4 03 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_980(l[0])
  00F0: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 00 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 0, l[3], 5)
