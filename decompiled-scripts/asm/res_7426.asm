; G-NOME script resource #7426 (script ordinal 1566)
; script-image virtual address (relative): 0x0009FD42  size: 0x1F6 (502 bytes)
; file offset: 0x000B93F7   chunk: 6   fileIndex: 0
; instructions: 16  tables: 0  covered: 502/502

  0000: 75 00 17 1d 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7447);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_09FD76 (else fallthrough; alternate target L_09FD60)
L_09FD60:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_09FD76:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 03 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7427
  0046: af 00 24 00 00 00 01 ce 00 00 00 01 0c 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7436, 18, 0)
  006A: 10 00 0c 1d 00 00 09 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7436, 7433, 0, array=[0, 0, 0, 0]);
  0090: 3f 00 0c 1d 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7436, dest=[l[0], l[1], l[2], l[3]]);
  00A8: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 04 1d 00 00 00 00 00 00 08 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7428, 0, 7432, 0);
  00D6: af 00 24 00 00 00 01 ce 00 00 00 01 0f 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7439, 18, 0)
  00FA: 10 00 0f 1d 00 00 0a 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7439, 7434, 0, array=[0, 0, 0, 0]);
  0120: 3f 00 0f 1d 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7439, dest=[l[0], l[1], l[2], l[3]]);
  0138: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 05 1d 00 00 00 00 00 00 08 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7429, 0, 7432, 0);
  0166: af 00 24 00 00 00 01 ce 00 00 00 01 12 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7442, 18, 0)
  018A: 10 00 12 1d 00 00 0b 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7442, 7435, 0, array=[0, 0, 0, 0]);
  01B0: 3f 00 12 1d 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7442, dest=[l[0], l[1], l[2], l[3]]);
  01C8: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 06 1d 00 00 00 00 00 00 08 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7430, 0, 7432, 0);
