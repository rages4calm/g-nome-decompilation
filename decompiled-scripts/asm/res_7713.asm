; G-NOME script resource #7713 (script ordinal 1638)
; script-image virtual address (relative): 0x000A9DFE  size: 0xDE (222 bytes)
; file offset: 0x000C34B3   chunk: 6   fileIndex: 0
; instructions: 11  tables: 0  covered: 222/222

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 57 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7767, 18, 0)
  0024: af 00 12 00 00 00 04 2c 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 1
  0036: af 00 16 00 00 00 01 4f 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7759()
  004C: af 00 16 00 00 00 01 23 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7715()
  0062: af 00 16 00 00 00 01 34 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
  0078: af 00 12 00 00 00 04 34 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2356] = 0
  008A: 5b 00 28 00 00 00 12 00 00 00 02 1f 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2079])) goto L_0A9EB0 (else fallthrough; alternate target L_0A9E9A)
L_0A9E9A:
  009C: af 00 16 00 00 00 01 53 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7763()
L_0A9EB0:
  00B2: c4 00 0c 00 00 00 41 1e 00 00 f4 01 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7745, a2=500, arg4=1);
  00C4: af 00 16 00 00 00 01 3f 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7743()
  00DA: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
