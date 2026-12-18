; G-NOME script resource #9372 (script ordinal 2280)
; script-image virtual address (relative): 0x000F23DA  size: 0x132 (306 bytes)
; file offset: 0x0010BA8F   chunk: 9   fileIndex: 0
; instructions: 14  tables: 0  covered: 306/306

  0000: af 00 20 00 00 00 01 6a 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5994(l[0], l[1])
  0020: 5b 00 18 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[973]) goto L_0F2412 (else fallthrough; alternate target L_0F2410)
L_0F2410:
  0036: a2 00                                      RETURN         ; halt / return
L_0F2412:
  0038: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0F2452 (else fallthrough; alternate target L_0F2428)
L_0F2428:
  004E: af 00 24 00 00 00 01 9e 24 00 00 02 ff 13 00 00 01 17 00 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9374(l[1], 23, 5)
  0072: 68 00 c0 00 00 00                          JMP            ; goto L_0F250C
L_0F2452:
  0078: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 8f 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[399]) goto L_0F2492 (else fallthrough; alternate target L_0F2468)
L_0F2468:
  008E: af 00 24 00 00 00 01 9e 24 00 00 02 ff 13 00 00 01 20 00 00 00 01 02 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9374(l[1], 32, 2)
  00B2: 68 00 80 00 00 00                          JMP            ; goto L_0F250C
L_0F2492:
  00B8: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 91 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[401]) goto L_0F24D2 (else fallthrough; alternate target L_0F24A8)
L_0F24A8:
  00CE: af 00 24 00 00 00 01 9e 24 00 00 02 ff 13 00 00 01 14 00 00 00 01 32 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9374(l[1], 20, 50)
  00F2: 68 00 40 00 00 00                          JMP            ; goto L_0F250C
L_0F24D2:
  00F8: 5b 00 3a 00 00 00 16 00 00 00 02 fe 13 00 00 02 93 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[403]) goto L_0F250C (else fallthrough; alternate target L_0F24E8)
L_0F24E8:
  010E: af 00 24 00 00 00 01 9e 24 00 00 02 ff 13 00 00 01 16 00 00 00 01 03 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9374(l[1], 22, 3)
