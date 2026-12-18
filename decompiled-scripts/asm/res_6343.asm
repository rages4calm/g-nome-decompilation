; G-NOME script resource #6343 (script ordinal 1470)
; script-image virtual address (relative): 0x00084C4E  size: 0x7D8 (2008 bytes)
; file offset: 0x0009E303   chunk: 5   fileIndex: 0
; instructions: 74  tables: 0  covered: 2008/2008

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0014: af 00 14 00 00 00 04 ff 13 00 00 01 7a 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = -122
  0028: af 00 14 00 00 00 04 00 14 00 00 01 76 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -118
  003C: af 00 12 00 00 00 04 fe 13 00 00 02 2f 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2095]
L_084C9C:
  004E: e3 00 f8 00 00 00 1c 00 00 00 02 fe 13 00 00 02 2f 08 00 00 01 0c 00 00 00 12 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2095] + 12) goto L_084D94 (else fallthrough; alternate target L_084CB8)
L_084CB8:
  006A: d9 00 0a 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6410, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  007C: af 00 20 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 8)
  009C: d9 00 0c 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6412, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  00AE: af 00 20 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 8)
  00CE: d9 00 0e 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6414, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  00E0: af 00 20 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 8)
  0100: d9 00 10 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6416, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0112: af 00 20 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 8)
  0132: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0140: 68 00 0e ff ff ff                          JMP            ; goto L_084C9C
L_084D94:
  0146: af 00 12 00 00 00 04 2f 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2095] = 0
  0158: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_084DB8:
  016A: e3 00 60 03 00 00 16 00 00 00 02 fe 13 00 00 01 0c 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 12) goto L_085118 (else fallthrough; alternate target L_084DCE)
L_084DCE:
  0180: af 00 2e 00 00 00 01 ce 00 00 00 01 f8 18 00 00 01 0c 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6392, 12, l[1], l[2], 0)
  01AE: 3f 00 f8 18 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(6392, dest=[l[3], l[4], l[5], l[6]]);
  01C6: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 ff 13 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[1], l[0], 0)
  01F0: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 00 14 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[2], l[0], 1)
  021A: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 01 14 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[3], l[0], 2)
  0244: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 02 14 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[4], l[0], 3)
  026E: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 03 14 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[5], l[0], 4)
  0298: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 04 14 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, l[6], l[0], 5)
  02C2: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 01 00 00 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, 0, l[0], 6)
  02EC: 5b 00 a2 01 00 00 16 00 00 00 02 fe 13 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < 63) goto L_0850DC (else fallthrough; alternate target L_084F50)
L_084F50:
  0302: af 00 18 00 00 00 04 01 14 00 00 02 03 14 00 00 01 06 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[5] + 6
  031A: af 00 18 00 00 00 04 03 14 00 00 02 01 14 00 00 01 48 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[3] + 72
  0332: 10 00 00 00 00 00 dd 18 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6365, 0, array=[l[3], l[4], l[5], l[6]]);
  0358: 0e 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 e3 18 00 00 00 00 00 00 d0 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6371, 0, 6352, 0);
  0386: af 00 18 00 00 00 04 01 14 00 00 02 03 14 00 00 01 05 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[5] + 5
  039E: af 00 18 00 00 00 04 03 14 00 00 02 01 14 00 00 01 48 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[3] + 72
  03B6: 10 00 00 00 00 00 e1 18 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6369, 0, array=[l[3], l[4], l[5], l[6]]);
  03DC: 0e 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 e4 18 00 00 00 00 00 00 d0 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6372, 0, 6352, 0);
  040A: af 00 18 00 00 00 04 01 14 00 00 02 03 14 00 00 01 05 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[5] + 5
  0422: af 00 18 00 00 00 04 03 14 00 00 02 01 14 00 00 01 48 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[3] + 72
  043A: 10 00 00 00 00 00 e2 18 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6370, 0, array=[l[3], l[4], l[5], l[6]]);
  0460: 0e 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 e5 18 00 00 00 00 00 00 d0 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6373, 0, 6352, 0);
L_0850DC:
  048E: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  049C: af 00 14 00 00 00 04 ff 13 00 00 28 01 00 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = &l[1] + 0
  04B0: af 00 14 00 00 00 04 00 14 00 00 28 01 15 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 21
  04C4: 68 00 a6 fc ff ff                          JMP            ; goto L_084DB8
L_085118:
  04CA: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_08512A:
  04DC: e3 00 28 02 00 00 16 00 00 00 02 fe 13 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 63) goto L_085352 (else fallthrough; alternate target L_085140)
L_085140:
  04F2: d9 00 0b 1b 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6923, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0504: d9 00 0b 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6411, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0516: c2 00 30 08 00 00 00 00 00 00 0b 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(11), formatted=0);
  0528: d9 00 0d 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6413, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  053A: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6323, l[0], 3)
  0564: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(6323, l[0], 2)
  058E: af 00 20 00 00 00 01 c8 18 00 00 02 05 14 00 00 04 07 14 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6344(l[7], &l[9])
  05AE: c2 00 30 08 00 00 00 00 00 00 0d 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
  05C0: d9 00 0f 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6415, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  05D2: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6323, l[0], 5)
  05FC: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(6323, l[0], 4)
  0626: af 00 20 00 00 00 01 c8 18 00 00 02 05 14 00 00 04 07 14 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6344(l[7], &l[9])
  0646: c2 00 30 08 00 00 00 00 00 00 0d 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
  0658: d9 00 11 19 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6417, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  066A: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 07 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6323, l[0], 7)
  0694: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 b3 18 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(6323, l[0], 6)
  06BE: af 00 20 00 00 00 01 c8 18 00 00 02 05 14 00 00 04 07 14 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6344(l[7], &l[9])
  06DE: c2 00 30 08 00 00 00 00 00 00 0d 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
  06F0: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  06FE: 68 00 de fd ff ff                          JMP            ; goto L_08512A
L_085352:
  0704: 10 00 fa 18 00 00 ca 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6394, 6346, 0, array=[0, 0, 0, 0]);
  072A: 10 00 fc 18 00 00 cb 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6396, 6347, 0, array=[0, 0, 0, 0]);
  0750: af 00 18 00 00 00 04 01 14 00 00 01 b9 00 00 00 01 08 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 185 - 8
  0768: af 00 1a 00 00 00 04 02 14 00 00 01 7a 00 00 00 0f 01 08 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -122 - 8
  0782: af 00 18 00 00 00 04 03 14 00 00 01 b9 00 00 00 01 08 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = 185 + 8
  079A: af 00 18 00 00 00 04 04 14 00 00 01 6f 00 00 00 01 08 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[6] = 111 + 8
  07B2: 10 00 00 00 00 00 cc 18 00 00 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6348, 0, array=[l[3], l[4], l[5], l[6]]);
