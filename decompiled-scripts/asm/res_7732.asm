; G-NOME script resource #7732 (script ordinal 1657)
; script-image virtual address (relative): 0x000AB716  size: 0x754 (1876 bytes)
; file offset: 0x000C4DCB   chunk: 7   fileIndex: 0
; instructions: 79  tables: 0  covered: 1876/1876

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 5b 00 14 00 00 00 12 00 00 00 02 2c 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2348])) goto L_0AB73C (else fallthrough; alternate target L_0AB73A)
L_0AB73A:
  0024: a2 00                                      RETURN         ; halt / return
L_0AB73C:
  0026: af 00 12 00 00 00 04 ff 13 00 00 02 bb 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2235]
  0038: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AB760:
  004A: e3 00 0a 07 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0ABE6A (else fallthrough; alternate target L_0AB776)
L_0AB776:
  0060: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7928, l[0], 0)
  008A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7928, l[0], 1)
  00B4: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 02 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7928, l[0], 2)
  00DE: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 03 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7928, l[0], 3)
  0108: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7928, l[0], 4)
  0132: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 05 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7928, l[0], 5)
  015C: 5b 00 7c 01 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2240]) goto L_0AB9EE (else fallthrough; alternate target L_0AB888)
L_0AB888:
  0172: d9 00 6c 1e 00 00 1d 1d 00 00 ff 13 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7788, callback=7453, index_var=l[1], call_on_wrap=1, increment=0);
  0184: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 04 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 4
  01A8: af 00 34 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 11 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 12, l[2] - l[9], l[3], 0)
  01DC: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  0200: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 bc 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 11 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, g[2236], l[0], 6)
  022A: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 01 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(7929, l[1], 1)
  0254: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 02 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(7929, l[1], 2)
  027E: af 00 2a 00 00 00 04 0b 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 03 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_GET(7929, l[1], 3)
  02A8: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 04 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(7929, l[1], 4)
  02D2: 68 00 0c 01 00 00                          JMP            ; goto L_0ABAF4
L_0AB9EE:
  02D8: af 00 14 00 00 00 04 09 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = -1
  02EC: af 00 14 00 00 00 04 0a 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = -1
  0300: af 00 14 00 00 00 04 0b 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = -1
  0314: af 00 14 00 00 00 04 0c 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[14] = -1
  0328: d9 00 6d 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7789, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  033A: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  034C: d9 00 6c 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7788, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  035E: af 00 20 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 08 00 00 00 0d 11 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 8)
  037E: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7928, l[0], 6)
  03A8: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0ABAF4 (else fallthrough; alternate target L_0ABAD4)
L_0ABAD4:
  03BE: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 11 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0ABAF4:
  03DE: 5b 00 aa 00 00 00 10 00 00 00 02 31 09 00 00 00
        ; IF_EXPR  ; if !(g[2353]) goto L_0ABB9E (else fallthrough; alternate target L_0ABB04)
L_0ABB04:
  03EE: d9 00 7f 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7807, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0400: 5b 00 40 00 00 00 16 00 00 00 02 09 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[11] >= 0) goto L_0ABB56 (else fallthrough; alternate target L_0ABB2C)
L_0ABB2C:
  0416: d9 00 fa 1e 00 00 00 00 00 00 09 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7930, callback=0, index_var=l[11], call_on_wrap=0, increment=0);
  0428: c2 00 bd 08 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
  043A: 68 00 18 00 00 00                          JMP            ; goto L_0ABB68
L_0ABB56:
  0440: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABB68:
  0452: d9 00 7e 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7806, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0464: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
L_0ABB9E:
  0488: d9 00 91 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7825, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  049A: 5b 00 40 00 00 00 16 00 00 00 02 0a 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[12] >= 0) goto L_0ABBF0 (else fallthrough; alternate target L_0ABBC6)
L_0ABBC6:
  04B0: d9 00 fb 1e 00 00 00 00 00 00 0a 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7931, callback=0, index_var=l[12], call_on_wrap=0, increment=0);
  04C2: c2 00 bd 08 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
  04D4: 68 00 18 00 00 00                          JMP            ; goto L_0ABC02
L_0ABBF0:
  04DA: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABC02:
  04EC: d9 00 90 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7824, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  04FE: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  0522: d9 00 a3 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7843, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0534: 5b 00 d6 00 00 00 16 00 00 00 02 0b 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[13] >= 0) goto L_0ABD20 (else fallthrough; alternate target L_0ABC60)
L_0ABC60:
  054A: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 01 fc 1e 00 00 02 0a 14 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(7932, l[12], 0)
  0574: 5b 00 6c 00 00 00 2a 00 00 00 02 0b 14 00 00 01 44 00 00 00 02 0d 14 00 00 01 00 00 00 00 0d 11 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR  ; if !(l[13] < ARRAY_HEADER_FIELD(l[15], 0)) goto L_0ABCF6 (else fallthrough; alternate target L_0ABCB4)
L_0ABCB4:
  059E: af 00 2a 00 00 00 04 0e 14 00 00 01 52 00 00 00 02 0d 14 00 00 02 0b 14 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = ARRAY_GET(l[15], l[13], 0)
  05C8: d9 00 02 1f 00 00 00 00 00 00 0e 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7938, callback=0, index_var=l[16], call_on_wrap=0, increment=0);
  05DA: 68 00 18 00 00 00                          JMP            ; goto L_0ABD08
L_0ABCF6:
  05E0: c2 00 bd 08 00 00 00 00 00 00 dd 9b 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt="?" /* STR 0x9bdd = key4+0x1bdd */, formatted=0);
L_0ABD08:
  05F2: c2 00 bd 08 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
  0604: 68 00 18 00 00 00                          JMP            ; goto L_0ABD32
L_0ABD20:
  060A: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABD32:
  061C: d9 00 a2 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7842, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  062E: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  0652: d9 00 b5 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7861, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0664: 5b 00 40 00 00 00 28 00 00 00 02 0c 14 00 00 01 00 00 00 00 18 26 0f 00 00 00 02 ff 13 00 00 02 c0 08 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(l[14] <= 0 || l[1] >= g[2240]) goto L_0ABDBA (else fallthrough; alternate target L_0ABDA2)
L_0ABDA2:
  068C: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  069E: 68 00 5e 00 00 00                          JMP            ; goto L_0ABE12
L_0ABDBA:
  06A4: 5b 00 3a 00 00 00 16 00 00 00 02 0c 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[14] == 1) goto L_0ABDF4 (else fallthrough; alternate target L_0ABDD0)
L_0ABDD0:
  06BA: c2 00 bd 08 00 00 00 00 00 00 df 9b 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt="WAIT" /* STR 0x9bdf = key4+0x1bdf */, formatted=0);
  06CC: c3 00 bd 08 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=154);
  06D8: 68 00 24 00 00 00                          JMP            ; goto L_0ABE12
L_0ABDF4:
  06DE: c2 00 bd 08 00 00 00 00 00 00 e4 9b 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt="GO" /* STR 0x9be4 = key4+0x1be4 */, formatted=0);
  06F0: c3 00 bd 08 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=132);
L_0ABE12:
  06FC: d9 00 b4 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7860, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  070E: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  0732: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0740: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  074E: 68 00 fc f8 ff ff                          JMP            ; goto L_0AB760
