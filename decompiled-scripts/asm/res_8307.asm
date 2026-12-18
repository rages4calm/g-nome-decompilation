; G-NOME script resource #8307 (script ordinal 1759)
; script-image virtual address (relative): 0x000BFA82  size: 0x776 (1910 bytes)
; file offset: 0x000D9137   chunk: 7   fileIndex: 0
; instructions: 71  tables: 0  covered: 1910/1910

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 0b 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = 0
  0024: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  0028: 5b 00 2c 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0BFAD6 (else fallthrough; alternate target L_0BFAC0)
L_0BFAC0:
  003E: af 00 16 00 00 00 01 77 20 00 00 0e 10 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8311()
L_0BFAD6:
  0054: 5b 00 1e 07 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C01F4 (else fallthrough; alternate target L_0BFAEC)
L_0BFAEC:
  006A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8611, g[2053], 0)
  0094: 5b 00 b8 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 0) goto L_0BFBCE (else fallthrough; alternate target L_0BFB2C)
L_0BFB2C:
  00AA: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(l[2], 0)
  00D0: 5b 00 7c 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0BFBCE (else fallthrough; alternate target L_0BFB68)
L_0BFB68:
  00E6: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 02 00 14 00 00 02 06 08 00 00 01 00 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(l[2], g[2054], 0)
  0110: 5b 00 3c 00 00 00 16 00 00 00 02 0c 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[14] != 0) goto L_0BFBCE (else fallthrough; alternate target L_0BFBA8)
L_0BFBA8:
  0126: af 00 26 00 00 00 04 0b 14 00 00 01 44 00 00 00 02 0c 14 00 00 01 00 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_HEADER_FIELD(l[14], 0)
L_0BFBCE:
  014C: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0BFBE0:
  015E: e3 00 12 02 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[0]) goto L_0BFDF2 (else fallthrough; alternate target L_0BFBF6)
L_0BFBF6:
  0174: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[2], l[1], 1)
  019E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[1], 2)
  01C8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[2], l[1], 3)
  01F2: af 00 2e 00 00 00 01 ce 00 00 00 02 01 14 00 00 01 0c 00 00 00 02 02 14 00 00 02 03 14 00 00 01 00 00 00 00 0d 10 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[3], 12, l[4], l[5], 0)
  0220: af 00 24 00 00 00 01 ce 00 00 00 02 01 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[3], 18, 0)
  0244: 5b 00 42 00 00 00 18 00 00 00 04 09 08 00 00 02 ff 13 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[2057] + (l[1])*4))) goto L_0BFD08 (else fallthrough; alternate target L_0BFCDE)
L_0BFCDE:
  025C: d9 00 61 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8545, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  026E: af 00 18 00 00 00 04 09 08 00 00 02 ff 13 00 00 06 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + l[1]*4) = l[3]
L_0BFD08:
  0286: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 04 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[2], l[1], 4)
  02B0: 3f 00 01 14 00 00 01 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[3], dest=[l[8], l[9], l[10], l[11]]);
  02C8: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[6] != 0) goto L_0BFD86 (else fallthrough; alternate target L_0BFD60)
L_0BFD60:
  02DE: 10 00 00 00 00 00 04 14 00 00 00 00 00 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 01 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0BFD86:
  0304: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[2], l[1], 5)
  032E: 0e 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 04 14 00 00 00 00 00 00 84 20 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8324, 0);
  035C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  036A: 68 00 f4 fd ff ff                          JMP            ; goto L_0BFBE0
L_0BFDF2:
  0370: e3 00 d8 00 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 4) goto L_0BFECA (else fallthrough; alternate target L_0BFE08)
L_0BFE08:
  0386: 5b 00 ae 00 00 00 16 00 00 00 04 09 08 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2057] + (l[1])*4)) goto L_0BFEB6 (else fallthrough; alternate target L_0BFE1E)
L_0BFE1E:
  039C: af 00 18 00 00 00 04 0a 14 00 00 04 09 08 00 00 02 ff 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[12] = *(uint32_t*)(&g[2057] + (l[1])*4)
  03B4: 3f 00 0a 14 00 00 01 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[12], dest=[l[8], l[9], l[10], l[11]]);
  03CC: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[8], l[9], l[10], l[11]]);
  03F2: af 00 18 00 00 00 04 11 08 00 00 02 ff 13 00 00 06 02 0a 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2065] + l[1]*4) = l[12]
  040A: d9 00 62 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8546, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  041C: af 00 18 00 00 00 04 09 08 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + l[1]*4) = 0
L_0BFEB6:
  0434: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0442: 68 00 2e ff ff ff                          JMP            ; goto L_0BFDF2
L_0BFECA:
  0448: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0BFEDC:
  045A: e3 00 12 02 00 00 16 00 00 00 02 ff 13 00 00 02 0b 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[13]) goto L_0C00EE (else fallthrough; alternate target L_0BFEF2)
L_0BFEF2:
  0470: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(l[14], l[1], 1)
  049A: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[14], l[1], 2)
  04C4: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[14], l[1], 3)
  04EE: af 00 2e 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 0c 00 00 00 02 02 14 00 00 02 03 14 00 00 01 00 00 00 00 0d 10 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 12, l[4], l[5], 0)
  051C: af 00 24 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 18, 0)
  0540: 5b 00 42 00 00 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[2061] + (l[1])*4))) goto L_0C0004 (else fallthrough; alternate target L_0BFFDA)
L_0BFFDA:
  0558: d9 00 7f 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8575, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  056A: af 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 06 02 0d 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[1]*4) = l[15]
L_0C0004:
  0582: 3f 00 0d 14 00 00 01 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[15], dest=[l[8], l[9], l[10], l[11]]);
  059A: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 04 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[14], l[1], 4)
  05C4: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[6] != 0) goto L_0C0082 (else fallthrough; alternate target L_0C005C)
L_0C005C:
  05DA: 10 00 00 00 00 00 04 14 00 00 00 00 00 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 01 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0C0082:
  0600: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 10 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[14], l[1], 5)
  062A: 0e 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 04 14 00 00 00 00 00 00 8b 20 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8331, 0);
  0658: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0666: 68 00 f4 fd ff ff                          JMP            ; goto L_0BFEDC
L_0C00EE:
  066C: e3 00 06 01 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 4) goto L_0C01F4 (else fallthrough; alternate target L_0C0104)
L_0C0104:
  0682: 5b 00 dc 00 00 00 16 00 00 00 04 0d 08 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2061] + (l[1])*4)) goto L_0C01E0 (else fallthrough; alternate target L_0C011A)
L_0C011A:
  0698: af 00 18 00 00 00 04 0a 14 00 00 04 0d 08 00 00 02 ff 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[12] = *(uint32_t*)(&g[2061] + (l[1])*4)
  06B0: 3f 00 0a 14 00 00 01 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[12], dest=[l[8], l[9], l[10], l[11]]);
  06C8: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[8], l[9], l[10], l[11]]);
  06EE: 0e 00 06 14 00 00 07 14 00 00 08 14 00 00 09 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[8], l[9], l[10], l[11]], 0, 0, 0, 0);
  071C: af 00 18 00 00 00 04 15 08 00 00 02 ff 13 00 00 06 02 0a 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2069] + l[1]*4) = l[12]
  0734: d9 00 80 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0746: af 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[1]*4) = 0
L_0C01E0:
  075E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  076C: 68 00 00 ff ff ff                          JMP            ; goto L_0C00EE
L_0C01F4:
  0772: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
