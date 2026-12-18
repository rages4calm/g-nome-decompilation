; G-NOME script resource #8232 (script ordinal 1749)
; script-image virtual address (relative): 0x000BD8C2  size: 0x3E8 (1000 bytes)
; file offset: 0x000D6F77   chunk: 7   fileIndex: 0
; instructions: 37  tables: 0  covered: 1000/1000

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 3
  0026: af 00 14 00 00 00 04 00 14 00 00 01 5f 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -95
  003A: af 00 12 00 00 00 04 78 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2424] = 0
L_0BD90E:
  004C: e3 00 3a 02 00 00 28 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 27 0f 00 00 00 02 fe 13 00 00 02 7c 09 00 00 18 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8 && l[0] <= g[2428]) goto L_0BDB48 (else fallthrough; alternate target L_0BD936)
L_0BD936:
  0074: af 00 2e 00 00 00 01 ce 00 00 00 01 34 20 00 00 01 0c 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8244, 12, l[1], l[2], 0)
  00A2: 3f 00 34 20 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(8244, dest=[l[3], l[4], l[5], l[6]]);
  00BA: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 ff 13 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[1], l[0], 0)
  00E4: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 00 14 00 00 02 fe 13 00 00 01 01 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[2], l[0], 1)
  010E: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 01 14 00 00 02 fe 13 00 00 01 02 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[3], l[0], 2)
  0138: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 02 14 00 00 02 fe 13 00 00 01 03 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[4], l[0], 3)
  0162: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 03 14 00 00 02 fe 13 00 00 01 04 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[5], l[0], 4)
  018C: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 04 14 00 00 02 fe 13 00 00 01 05 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, l[6], l[0], 5)
  01B6: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 01 00 00 00 00 02 fe 13 00 00 01 06 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, 0, l[0], 6)
  01E0: 5b 00 6a 00 00 00 16 00 00 00 02 fe 13 00 00 02 7c 09 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < g[2428]) goto L_0BDB0C (else fallthrough; alternate target L_0BDAB8)
L_0BDAB8:
  01F6: 0e 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 2a 20 00 00 00 00 00 00 2b 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 8234, 0, 8235, 0);
  0224: 10 00 00 00 00 00 2c 20 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 8236, 0, array=[l[3], l[4], l[5], l[6]]);
L_0BDB0C:
  024A: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0258: af 00 14 00 00 00 04 ff 13 00 00 28 01 00 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = &l[1] + 0
  026C: af 00 14 00 00 00 04 00 14 00 00 28 01 14 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 20
  0280: 68 00 cc fd ff ff                          JMP            ; goto L_0BD90E
L_0BDB48:
  0286: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0BDB5A:
  0298: e3 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 7c 09 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2428]) goto L_0BDBBA (else fallthrough; alternate target L_0BDB70)
L_0BDB70:
  02AE: d9 00 57 1c 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7255, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  02C0: d9 00 43 20 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8259, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  02D2: c2 00 7a 09 00 00 00 00 00 00 0e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2426], value=0, fmt=dynstr(14), formatted=0);
  02E4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02F2: 68 00 a6 ff ff ff                          JMP            ; goto L_0BDB5A
L_0BDBBA:
  02F8: 5b 00 f0 00 00 00 1c 00 00 00 02 7c 09 00 00 01 01 00 00 00 12 01 08 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2428] + 1 > 8) goto L_0BDCAA (else fallthrough; alternate target L_0BDBD6)
L_0BDBD6:
  0314: 10 00 38 20 00 00 2e 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(8248, 8238, 0, array=[0, 0, 0, 0]);
  033A: 10 00 3a 20 00 00 2f 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(8250, 8239, 0, array=[0, 0, 0, 0]);
  0360: af 00 18 00 00 00 04 01 14 00 00 01 82 00 00 00 01 08 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 130 - 8
  0378: af 00 1a 00 00 00 04 02 14 00 00 01 62 00 00 00 0f 01 08 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -98 - 8
  0392: af 00 18 00 00 00 04 03 14 00 00 01 82 00 00 00 01 08 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = 130 + 8
  03AA: af 00 18 00 00 00 04 04 14 00 00 01 30 00 00 00 01 08 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[6] = 48 + 8
  03C2: 10 00 00 00 00 00 30 20 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 8240, 0, array=[l[3], l[4], l[5], l[6]]);
