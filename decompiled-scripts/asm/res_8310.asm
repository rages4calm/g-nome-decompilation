; G-NOME script resource #8310 (script ordinal 1762)
; script-image virtual address (relative): 0x000C05E8  size: 0x3DA (986 bytes)
; file offset: 0x000D9C9D   chunk: 7   fileIndex: 0
; instructions: 36  tables: 0  covered: 986/986

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 0b 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = 0
  0024: 5b 00 b6 03 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C09C2 (else fallthrough; alternate target L_0C0622)
L_0C0622:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8611, g[2053], 0)
  0064: 5b 00 b8 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 0) goto L_0C0704 (else fallthrough; alternate target L_0C0662)
L_0C0662:
  007A: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(l[2], 0)
  00A0: 5b 00 7c 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C0704 (else fallthrough; alternate target L_0C069E)
L_0C069E:
  00B6: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 02 00 14 00 00 02 06 08 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(l[2], g[2054], 0)
  00E0: 5b 00 3c 00 00 00 16 00 00 00 02 0c 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[14] != 0) goto L_0C0704 (else fallthrough; alternate target L_0C06DE)
L_0C06DE:
  00F6: af 00 26 00 00 00 04 0b 14 00 00 01 44 00 00 00 02 0c 14 00 00 01 00 00 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_HEADER_FIELD(l[14], 0)
L_0C0704:
  011C: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0C0716:
  012E: e3 00 12 02 00 00 16 00 00 00 02 ff 13 00 00 02 0b 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[13]) goto L_0C0928 (else fallthrough; alternate target L_0C072C)
L_0C072C:
  0144: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(l[14], l[1], 1)
  016E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[14], l[1], 2)
  0198: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[14], l[1], 3)
  01C2: af 00 2e 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 0c 00 00 00 02 02 14 00 00 02 03 14 00 00 01 00 00 00 00 0d 11 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 12, l[4], l[5], 0)
  01F0: af 00 24 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 18, 0)
  0214: 5b 00 42 00 00 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[2061] + (l[1])*4))) goto L_0C083E (else fallthrough; alternate target L_0C0814)
L_0C0814:
  022C: d9 00 7f 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8575, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  023E: af 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 06 02 0d 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[1]*4) = l[15]
L_0C083E:
  0256: 3f 00 0d 14 00 00 01 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[15], dest=[l[8], l[9], l[10], l[11]]);
  026E: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 04 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[14], l[1], 4)
  0298: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[6] != 0) goto L_0C08BC (else fallthrough; alternate target L_0C0896)
L_0C0896:
  02AE: 10 00 00 00 00 00 04 14 00 00 00 00 00 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 01 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0C08BC:
  02D4: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[14], l[1], 5)
  02FE: 0e 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 04 14 00 00 00 00 00 00 8b 20 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8331, 0);
  032C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  033A: 68 00 f4 fd ff ff                          JMP            ; goto L_0C0716
L_0C0928:
  0340: e3 00 9a 00 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 4) goto L_0C09C2 (else fallthrough; alternate target L_0C093E)
L_0C093E:
  0356: 5b 00 70 00 00 00 16 00 00 00 04 0d 08 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2061] + (l[1])*4)) goto L_0C09AE (else fallthrough; alternate target L_0C0954)
L_0C0954:
  036C: af 00 18 00 00 00 04 0a 14 00 00 04 0d 08 00 00 02 ff 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[12] = *(uint32_t*)(&g[2061] + (l[1])*4)
  0384: af 00 18 00 00 00 04 15 08 00 00 02 ff 13 00 00 06 02 0a 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2069] + l[1]*4) = l[12]
  039C: d9 00 80 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  03AE: af 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[1]*4) = 0
L_0C09AE:
  03C6: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  03D4: 68 00 6c ff ff ff                          JMP            ; goto L_0C0928
