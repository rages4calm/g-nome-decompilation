; G-NOME script resource #7714 (script ordinal 1639)
; script-image virtual address (relative): 0x000A9EDC  size: 0x496 (1174 bytes)
; file offset: 0x000C3591   chunk: 6   fileIndex: 0
; instructions: 41  tables: 0  covered: 1174/1174

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 6d 00 0f 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=15, mode=0);
  001A: 5b 00 26 00 00 00 10 00 00 00 02 2a 09 00 00 00
        ; IF_EXPR  ; if !(g[2346]) goto L_0A9F1C (else fallthrough; alternate target L_0A9F06)
L_0A9F06:
  002A: af 00 16 00 00 00 01 3a 1e 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7738()
L_0A9F1C:
  0040: af 00 12 00 00 00 04 c2 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 1
  0052: af 00 12 00 00 00 04 2c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 0
  0064: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  006C: 0e 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
  009A: 0e 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 0, 0, 0, 0);
  00C8: 0e 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 0, 0, 0, 0);
  00F6: 0e 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 0, 0, 0, 0);
  0124: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
  014A: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
  0170: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
  0196: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
L_0AA098:
  01BC: e3 00 86 01 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0AA21E (else fallthrough; alternate target L_0AA0AE)
L_0AA0AE:
  01D2: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7928, l[0], 2)
  01FC: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7928, l[0], 3)
  0226: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7928, l[0], 4)
  0250: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 05 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7928, l[0], 5)
  027A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7928, l[0], 6)
  02A4: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  02D2: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
  02F8: 5b 00 36 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[5] != 0) goto L_0AA20A (else fallthrough; alternate target L_0AA1EA)
L_0AA1EA:
  030E: af 00 20 00 00 00 01 ce 00 00 00 02 03 14 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[5], 8)
L_0AA20A:
  032E: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  033C: 68 00 80 fe ff ff                          JMP            ; goto L_0AA098
L_0AA21E:
  0342: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AA230:
  0354: e3 00 8e 00 00 00 16 00 00 00 02 fe 13 00 00 01 0b 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 11) goto L_0AA2BE (else fallthrough; alternate target L_0AA246)
L_0AA246:
  036A: d9 00 c6 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7878, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  037C: af 00 20 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 8)
  039C: d9 00 de 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7902, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  03AE: af 00 20 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 8)
  03CE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  03DC: 68 00 78 ff ff ff                          JMP            ; goto L_0AA230
L_0AA2BE:
  03E2: 10 00 37 21 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(8503, 0, 0, array=[0, 0, 0, 0]);
  0408: 3f 00 37 21 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(8503, dest=[l[1], l[2], l[3], l[4]]);
  0420: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  044E: af 00 20 00 00 00 01 ce 00 00 00 01 37 21 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8503, 8)
  046E: af 00 20 00 00 00 01 ce 00 00 00 01 57 1e 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7767, 8)
  048E: df 00 6b 1e 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7787);
