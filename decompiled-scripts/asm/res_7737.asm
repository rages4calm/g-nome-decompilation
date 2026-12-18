; G-NOME script resource #7737 (script ordinal 1662)
; script-image virtual address (relative): 0x000AC3E4  size: 0x17E (382 bytes)
; file offset: 0x000C5A99   chunk: 7   fileIndex: 0
; instructions: 22  tables: 0  covered: 382/382

  0000: af 00 12 00 00 00 04 2c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 0
  0012: af 00 12 00 00 00 04 c2 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 1
  0024: af 00 12 00 00 00 04 2a 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 0
  0036: af 00 16 00 00 00 01 fe 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  004C: 02 00                                      NOP            ; nop();
  004E: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AC444:
  0060: e3 00 44 00 00 00 16 00 00 00 02 fe 13 00 00 01 64 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 100) goto L_0AC488 (else fallthrough; alternate target L_0AC45A)
L_0AC45A:
  0076: af 00 1a 00 00 00 01 09 02 00 00 04 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPListen(&l[1])
  0090: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009E: 68 00 c2 ff ff ff                          JMP            ; goto L_0AC444
L_0AC488:
  00A4: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
  00B6: af 00 16 00 00 00 01 fb 01 00 00 0d 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  00CC: 02 00                                      NOP            ; nop();
  00CE: af 00 16 00 00 00 01 ff 01 00 00 0d 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDeInit()
  00E4: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
  00F6: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
  0108: af 00 12 00 00 00 04 85 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 0
  011A: af 00 16 00 00 00 01 a3 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8355()
  0130: af 00 14 00 00 00 04 05 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2053] = -1
  0144: b9 00 5b 21 00 00 5f 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
  0152: af 00 16 00 00 00 01 7a 17 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6010()
  0168: af 00 16 00 00 00 01 9a 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8346()
