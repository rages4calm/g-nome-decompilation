; G-NOME script resource #1236 (script ordinal 245)
; script-image virtual address (relative): 0x00012A46  size: 0x222 (546 bytes)
; file offset: 0x0002C0FB   chunk: 0   fileIndex: 0
; instructions: 21  tables: 0  covered: 546/546

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 66 00 00 00 10 00 00 00 02 f5 04 00 00 00
        ; IF_EXPR  ; if !(g[1269]) goto L_012AAE (else fallthrough; alternate target L_012A58)
L_012A58:
  0012: 5b 00 50 00 00 00 12 00 00 00 02 f4 04 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1268])) goto L_012AA8 (else fallthrough; alternate target L_012A6A)
L_012A6A:
  0024: 02 00                                      NOP            ; nop();
  0026: af 00 12 00 00 00 04 f4 04 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1268] = 1
  0038: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 1, l[1], 5)
L_012AA8:
  0062: 68 00 52 00 00 00                          JMP            ; goto L_012AFA
L_012AAE:
  0068: 5b 00 4c 00 00 00 10 00 00 00 02 f4 04 00 00 00
        ; IF_EXPR  ; if !(g[1268]) goto L_012AFA (else fallthrough; alternate target L_012ABE)
L_012ABE:
  0078: af 00 12 00 00 00 04 f4 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1268] = 0
  008A: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 1, l[1], 5)
L_012AFA:
  00B4: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[0], l[1], 3)
  00DE: 5b 00 42 01 00 00 34 00 00 00 02 00 14 00 00 27 21 00 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 03 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[2] && ARRAY_GET(l[0], l[1], 5)) goto L_012C66 (else fallthrough; alternate target L_012B58)
L_012B58:
  0112: 5b 00 c4 00 00 00 10 00 00 00 02 f4 04 00 00 00
        ; IF_EXPR  ; if !(g[1268]) goto L_012C1C (else fallthrough; alternate target L_012B68)
L_012B68:
  0122: af 00 30 00 00 00 04 01 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[0], l[1], 1) - 320
  0152: af 00 30 00 00 00 04 02 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[0], l[1], 2) - 240
  0182: af 00 2a 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 0c 00 00 00 02 01 14 00 00 02 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 12, l[3], l[4])
  01AC: af 00 24 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 18, 0)
  01D0: 68 00 26 00 00 00                          JMP            ; goto L_012C3C
L_012C1C:
  01D6: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
L_012C3C:
  01F6: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 0, l[1], 5)
L_012C66:
  0220: 02 00                                      NOP            ; nop();
