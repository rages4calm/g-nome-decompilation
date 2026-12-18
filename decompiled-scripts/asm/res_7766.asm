; G-NOME script resource #7766 (script ordinal 1691)
; script-image virtual address (relative): 0x000AFF58  size: 0x192 (402 bytes)
; file offset: 0x000C960D   chunk: 7   fileIndex: 0
; instructions: 14  tables: 0  covered: 402/402

  0000: af 00 12 00 00 00 04 7e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2430] = 1
  0012: 5b 00 3e 00 00 00 16 00 00 00 02 8e 08 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2190] == 1) goto L_0AFFA8 (else fallthrough; alternate target L_0AFF80)
L_0AFF80:
  0028: af 00 16 00 00 00 01 7f 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7551()
  003E: af 00 12 00 00 00 04 8e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2190] = 0
L_0AFFA8:
  0050: af 00 24 00 00 00 01 a1 20 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8353(0, 1, 0)
  0074: af 00 16 00 00 00 01 24 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7716()
  008A: af 00 2a 00 00 00 04 c0 08 00 00 01 fc 01 00 00 01 1e 00 00 00 01 1f 00 00 00 01 33 1e 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumPlayers(30, 31, 7731)
  00B4: af 00 16 00 00 00 01 34 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
  00CA: c2 00 59 21 00 00 00 00 00 00 fb 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="You are the new Host." /* STR 0x9cfb = key4+0x1cfb */, formatted=0);
  00DC: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 00 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  00F8: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  012E: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  0152: af 00 2a 00 00 00 01 4e 01 00 00 01 4b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(75, 0, 0, 1)
  017C: af 00 16 00 00 00 01 25 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7717()
