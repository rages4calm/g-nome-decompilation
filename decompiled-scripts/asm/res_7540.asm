; G-NOME script resource #7540 (script ordinal 1592)
; script-image virtual address (relative): 0x000A3164  size: 0x5A8 (1448 bytes)
; file offset: 0x000BC819   chunk: 6   fileIndex: 0
; instructions: 50  tables: 0  covered: 1448/1448

  0000: 75 00 9a 1d 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7578);
  0008: af 00 12 00 00 00 04 8e 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2190] = 1
  001A: 0e 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
  0048: 0e 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 0, 0, 0, 0);
  0076: 0e 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 0, 0, 0, 0);
  00A4: 0e 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 0, 0, 0, 0);
  00D2: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
  00F8: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
  011E: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
  0144: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
  016A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, 0, 4)
  0194: 5b 00 2c 00 00 00 16 00 00 00 02 03 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 2) goto L_0A3324 (else fallthrough; alternate target L_0A330E)
L_0A330E:
  01AA: af 00 16 00 00 00 01 30 1e 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7728()
L_0A3324:
  01C0: 5b 00 4c 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A3370 (else fallthrough; alternate target L_0A3334)
L_0A3334:
  01D0: af 00 12 00 00 00 04 8a 08 00 00 01 ab 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7595
  01E2: af 00 12 00 00 00 04 8c 08 00 00 01 ad 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7597
  01F4: af 00 12 00 00 00 04 8b 08 00 00 01 af 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7599
  0206: 68 00 3c 00 00 00                          JMP            ; goto L_0A33A6
L_0A3370:
  020C: af 00 12 00 00 00 04 8a 08 00 00 01 ac 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7596
  021E: af 00 12 00 00 00 04 8c 08 00 00 01 ae 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7598
  0230: af 00 12 00 00 00 04 8b 08 00 00 01 b0 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7600
L_0A33A6:
  0242: af 00 30 00 00 00 01 ce 00 00 00 01 ae 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 9f 00 00 00 0f 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6062, 12, 50, -159, 0)
  0272: af 00 30 00 00 00 01 ce 00 00 00 01 d0 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 82 00 00 00 0f 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6096, 12, 50, -130, 0)
  02A2: af 00 30 00 00 00 01 ce 00 00 00 01 f2 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 49 00 00 00 0f 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6130, 12, 50, -73, 0)
  02D2: af 00 30 00 00 00 01 ce 00 00 00 01 14 18 00 00 01 0c 00 00 00 01 32 00 00 00 01 25 00 00 00 0f 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6164, 12, 50, -37, 0)
  0302: af 00 30 00 00 00 01 ce 00 00 00 01 36 18 00 00 01 0c 00 00 00 01 32 00 00 00 01 02 00 00 00 0f 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6198, 12, 50, -2, 0)
  0332: af 00 24 00 00 00 01 ce 00 00 00 01 8a 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7562, 18, 0)
  0356: af 00 16 00 00 00 01 77 1d 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7543()
  036C: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 8b 08 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(g[2187], 0)
  0392: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0A3508:
  03A4: e3 00 34 01 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[4]) goto L_0A363C (else fallthrough; alternate target L_0A351E)
L_0A351E:
  03BA: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 8b 08 00 00 02 01 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[2187], l[3], 0)
  03E4: 5b 00 e0 00 00 00 16 00 00 00 02 fe 13 00 00 02 46 08 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2118]) goto L_0A3628 (else fallthrough; alternate target L_0A355E)
L_0A355E:
  03FA: af 00 12 00 00 00 04 89 08 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2185] = l[3]
  040C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 9d 1d 00 00 02 01 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7581, l[3], 0)
  0436: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 01 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7581, l[3], 1)
  0460: af 00 2e 00 00 00 01 ce 00 00 00 01 92 1d 00 00 01 0c 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7570, 12, l[1], l[2], 0)
  048E: af 00 24 00 00 00 01 ce 00 00 00 01 92 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7570, 18, 0)
  04B2: af 00 12 00 00 00 04 01 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[4]
L_0A3628:
  04C4: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  04D2: 68 00 d2 fe ff ff                          JMP            ; goto L_0A3508
L_0A363C:
  04D8: d9 00 8c 08 00 00 00 00 00 00 89 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2188], callback=0, index_var=g[2185], call_on_wrap=0, increment=0);
  04EA: c2 00 aa 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
  04FC: af 00 24 00 00 00 01 ce 00 00 00 01 a9 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7593, 18, 0)
  0520: 02 00                                      NOP            ; nop();
  0522: 5b 00 46 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A36CC (else fallthrough; alternate target L_0A369C)
L_0A369C:
  0538: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 aa 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8618, 0, 0)
  0562: 68 00 30 00 00 00                          JMP            ; goto L_0A36F6
L_0A36CC:
  0568: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 aa 21 00 00 01 01 00 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8618, 1, 0)
L_0A36F6:
  0592: af 00 16 00 00 00 01 76 20 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
