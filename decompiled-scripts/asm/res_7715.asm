; G-NOME script resource #7715 (script ordinal 1640)
; script-image virtual address (relative): 0x000AA372  size: 0x4E4 (1252 bytes)
; file offset: 0x000C3A27   chunk: 6   fileIndex: 0
; instructions: 42  tables: 0  covered: 1252/1252

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0AA3B2 (else fallthrough; alternate target L_0AA39A)
L_0AA39A:
  0028: af 00 12 00 00 00 04 28 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2344] = 1
  003A: 68 00 18 00 00 00                          JMP            ; goto L_0AA3C4
L_0AA3B2:
  0040: af 00 12 00 00 00 04 28 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2344] = 0
L_0AA3C4:
  0052: e3 00 ce 01 00 00 16 00 00 00 02 fe 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 16) goto L_0AA592 (else fallthrough; alternate target L_0AA3DA)
L_0AA3DA:
  0068: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 0)
  0092: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 1)
  00BC: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 02 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 2)
  00E6: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 03 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 3)
  0110: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 04 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 4)
  013A: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 05 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 5)
  0164: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 06 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 6)
  018E: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 07 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 7)
  01B8: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 08 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 8)
  01E2: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 09 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[0], 9)
  020C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  021A: 68 00 38 fe ff ff                          JMP            ; goto L_0AA3C4
L_0AA592:
  0220: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 29 09 00 00 01 00 00 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, g[2345], 0, 0)
  024A: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 01 00 00 00 01 00 00 00 00 01 04 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 1, 0, 4)
  0274: af 00 12 00 00 00 04 bf 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2239] = 1
  0286: af 00 12 00 00 00 04 23 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2339] = 0
  0298: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  029C: af 00 30 00 00 00 04 c0 08 00 00 01 f8 01 00 00 02 b3 08 00 00 01 1e 00 00 00 01 1f 00 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumInSession(g[2227], 30, 31, 0)
  02CC: af 00 12 00 00 00 04 bf 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2239] = 1
  02DE: af 00 12 00 00 00 04 23 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2339] = 0
  02F0: af 00 16 00 00 00 01 24 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7716()
  0306: af 00 2a 00 00 00 04 c0 08 00 00 01 fc 01 00 00 01 1e 00 00 00 01 1f 00 00 00 01 33 1e 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumPlayers(30, 31, 7731)
  0330: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  0334: 5b 00 28 00 00 00 16 00 00 00 02 c0 08 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2240] < 0) goto L_0AA6CE (else fallthrough; alternate target L_0AA6BC)
L_0AA6BC:
  034A: af 00 12 00 00 00 04 c0 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = 0
L_0AA6CE:
  035C: af 00 12 00 00 00 04 bb 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2235] = 0
  036E: 5b 00 64 00 00 00 10 00 00 00 02 31 09 00 00 00
        ; IF_EXPR  ; if !(g[2353]) goto L_0AA744 (else fallthrough; alternate target L_0AA6F0)
L_0AA6F0:
  037E: 0e 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 28 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 7720, 0, 7719, 0);
  03AC: 10 00 00 00 00 00 2d 1e 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 7725, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
L_0AA744:
  03D2: 0e 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 29 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 7721, 0, 7719, 0);
  0400: 0e 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 2a 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 7722, 0, 7719, 0);
  042E: 0e 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 2b 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 7723, 0, 7719, 0);
  045C: 10 00 00 00 00 00 2e 1e 00 00 00 00 00 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 7726, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
  0482: 10 00 00 00 00 00 2f 1e 00 00 00 00 00 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 7727, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
  04A8: 10 00 00 00 00 00 30 1e 00 00 00 00 00 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 7728, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
  04CE: af 00 16 00 00 00 01 25 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7717()
