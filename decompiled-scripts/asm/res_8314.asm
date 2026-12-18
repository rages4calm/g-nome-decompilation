; G-NOME script resource #8314 (script ordinal 1766)
; script-image virtual address (relative): 0x000C0CD2  size: 0xE2 (226 bytes)
; file offset: 0x000DA387   chunk: 7   fileIndex: 0
; instructions: 9  tables: 0  covered: 226/226

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 ce 07 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1998, 8)
  0020: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0C0D1E (else fallthrough; alternate target L_0C0D08)
L_0C0D08:
  0036: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0C0D1E:
  004C: 0e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
  007A: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  00A0: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  00A4: af 00 12 00 00 00 04 35 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 0
  00B6: af 00 16 00 00 00 01 7c 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8316()
  00CC: af 00 16 00 00 00 01 40 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2368()
