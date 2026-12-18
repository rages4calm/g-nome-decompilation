; G-NOME script resource #8352 (script ordinal 1804)
; script-image virtual address (relative): 0x000C1E58  size: 0x308 (776 bytes)
; file offset: 0x000DB50D   chunk: 7   fileIndex: 0
; instructions: 28  tables: 0  covered: 776/776

  0000: 5b 00 08 03 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C2160 (else fallthrough; alternate target L_0C1E6E)
L_0C1E6E:
  0016: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(8611, g[2053], 0)
  0040: af 00 26 00 00 00 04 01 14 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0d 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_HEADER_FIELD(l[0], 0)
  0066: 5b 00 2c 00 00 00 16 00 00 00 02 03 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2051] > 0) goto L_0C1EEA (else fallthrough; alternate target L_0C1ED4)
L_0C1ED4:
  007C: af 00 16 00 00 00 01 84 20 00 00 0e 0d 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8324()
L_0C1EEA:
  0092: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_0C1EFC:
  00A4: e3 00 e0 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < l[3]) goto L_0C1FDC (else fallthrough; alternate target L_0C1F12)
L_0C1F12:
  00BA: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 02 14 00 00 01 01 00 00 00 0d 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[0], l[4], 1)
  00E4: 3f 00 06 14 00 00 01 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[8], dest=[l[9], l[10], l[11], l[12]]);
  00FC: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[9], l[10], l[11], l[12]]);
  0122: 0e 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[9], l[10], l[11], l[12]], 0, 0, 0, 0);
  0150: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
  0170: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  017E: 68 00 26 ff ff ff                          JMP            ; goto L_0C1EFC
L_0C1FDC:
  0184: 5b 00 84 01 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C2160 (else fallthrough; alternate target L_0C1FF2)
L_0C1FF2:
  019A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 06 08 00 00 01 00 00 00 00 0d 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[0], g[2054], 0)
  01C4: af 00 26 00 00 00 04 05 14 00 00 01 44 00 00 00 02 03 14 00 00 01 00 00 00 00 0d 0d 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_HEADER_FIELD(l[5], 0)
  01EA: 5b 00 2c 00 00 00 16 00 00 00 02 04 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2052] > 0) goto L_0C206E (else fallthrough; alternate target L_0C2058)
L_0C2058:
  0200: af 00 16 00 00 00 01 8b 20 00 00 0e 0d 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8331()
L_0C206E:
  0216: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_0C2080:
  0228: e3 00 e0 00 00 00 16 00 00 00 02 02 14 00 00 02 05 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < l[7]) goto L_0C2160 (else fallthrough; alternate target L_0C2096)
L_0C2096:
  023E: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 03 14 00 00 02 02 14 00 00 01 01 00 00 00 0d 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[5], l[4], 1)
  0268: 3f 00 06 14 00 00 01 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[8], dest=[l[9], l[10], l[11], l[12]]);
  0280: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[9], l[10], l[11], l[12]]);
  02A6: 0e 00 07 14 00 00 08 14 00 00 09 14 00 00 0a 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[9], l[10], l[11], l[12]], 0, 0, 0, 0);
  02D4: af 00 20 00 00 00 01 ce 00 00 00 02 04 14 00 00 01 08 00 00 00 0d 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[6], 8)
  02F4: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0302: 68 00 26 ff ff ff                          JMP            ; goto L_0C2080
