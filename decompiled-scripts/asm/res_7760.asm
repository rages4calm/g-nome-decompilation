; G-NOME script resource #7760 (script ordinal 1685)
; script-image virtual address (relative): 0x000AF7BC  size: 0x188 (392 bytes)
; file offset: 0x000C8E71   chunk: 7   fileIndex: 0
; instructions: 15  tables: 0  covered: 392/392

  0000: af 00 14 00 00 00 04 00 14 00 00 01 88 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -136
  0014: af 00 12 00 00 00 04 01 14 00 00 01 10 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 16
  0026: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0038: af 00 12 00 00 00 04 ff 13 00 00 02 25 09 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2341]
L_0AF806:
  004A: e3 00 3e 01 00 00 28 00 00 00 02 fe 13 00 00 02 24 09 00 00 19 27 0f 00 00 00 02 fe 13 00 00 01 0b 00 00 00 19 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2340] && l[0] < 11) goto L_0AF944 (else fallthrough; alternate target L_0AF82E)
L_0AF82E:
  0072: d9 00 c6 1e 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7878, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0084: af 00 2e 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 12, l[2], l[3], 0)
  00B2: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  00D6: d9 00 de 1e 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7902, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  00E8: af 00 34 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 0c 00 00 00 02 00 14 00 00 01 32 00 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 12, l[2] - 50, l[3], 0)
  011C: af 00 24 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 18, 0)
  0140: af 00 20 00 00 00 04 ff 13 00 00 01 51 1e 00 00 02 ff 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_7761(l[1])
  0160: af 00 14 00 00 00 04 01 14 00 00 28 01 0c 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] + 12
  0174: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0182: 68 00 c8 fe ff ff                          JMP            ; goto L_0AF806
