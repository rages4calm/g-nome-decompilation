; G-NOME script resource #7618 (script ordinal 1631)
; script-image virtual address (relative): 0x000A7A76  size: 0x296 (662 bytes)
; file offset: 0x000C112B   chunk: 6   fileIndex: 0
; instructions: 28  tables: 0  covered: 662/662

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 94 02 00 00 10 00 00 00 02 b8 08 00 00 00
        ; IF_EXPR  ; if !(g[2232]) goto L_0A7D0C (else fallthrough; alternate target L_0A7A88)
L_0A7A88:
  0012: 5b 00 40 02 00 00 24 00 00 00 01 d7 00 00 00 01 14 00 00 00 0d 00 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(20) > 0) goto L_0A7CC8 (else fallthrough; alternate target L_0A7AAC)
L_0A7AAC:
  0036: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  003E: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A7AC6:
  0050: e3 00 5c 00 00 00 16 00 00 00 02 fe 13 00 00 01 1e 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 30) goto L_0A7B22 (else fallthrough; alternate target L_0A7ADC)
L_0A7ADC:
  0066: d9 00 e0 1d 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7648, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0078: af 00 20 00 00 00 01 ce 00 00 00 02 90 08 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2192], 8)
  0098: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00A6: 68 00 aa ff ff ff                          JMP            ; goto L_0A7AC6
L_0A7B22:
  00AC: af 00 16 00 00 00 01 b4 1d 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7604()
  00C2: af 00 12 00 00 00 04 b8 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2232] = 0
  00D4: af 00 20 00 00 00 01 ce 00 00 00 01 d3 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7635, 8)
  00F4: af 00 20 00 00 00 01 ce 00 00 00 01 c7 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7623, 8)
  0114: af 00 20 00 00 00 01 ce 00 00 00 01 cb 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7627, 8)
  0134: af 00 20 00 00 00 01 ce 00 00 00 01 cd 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7629, 8)
  0154: af 00 20 00 00 00 01 ce 00 00 00 01 cf 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7631, 8)
  0174: af 00 20 00 00 00 01 ce 00 00 00 01 d1 1d 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7633, 8)
  0194: c2 00 d8 1d 00 00 00 00 00 00 14 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7640, value=0, fmt=dynstr(20), formatted=0);
  01A6: af 00 2e 00 00 00 01 ce 00 00 00 01 d6 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7638, 2, 0, 1, 0)
  01D4: af 00 2e 00 00 00 01 ce 00 00 00 01 dc 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7644, 2, 0, 1, 0)
  0202: af 00 12 00 00 00 04 b9 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2233] = 1
  0214: 9c 00 15 00 00 00 53 98 00 00 46 98 00 00 00 01
        ; INI_READ_INT  ; INI_READ_INT(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
  0224: c2 00 de 1d 00 00 00 00 00 00 15 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7646, value=0, fmt=dynstr(21), formatted=0);
  0236: 2c 00 de 1d 00 00 c4 1d 00 00 15 00 00 00 00 00 00 00 0f 00 00 00
        ; CALL_21160  ; CALL_21160(7646, 7620);
  024C: 68 00 4a 00 00 00                          JMP            ; goto L_0A7D0C
L_0A7CC8:
  0252: af 00 2e 00 00 00 01 ce 00 00 00 01 d3 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7635, 2, 0, 1, 0)
  0280: 2c 00 d5 1d 00 00 c2 1d 00 00 14 00 00 00 00 00 00 00 0f 00 00 00
        ; CALL_21160  ; CALL_21160(7637, 7618);
