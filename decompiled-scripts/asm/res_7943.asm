; G-NOME script resource #7943 (script ordinal 1694)
; script-image virtual address (relative): 0x000B3930  size: 0x18A (394 bytes)
; file offset: 0x000CCFE5   chunk: 7   fileIndex: 0
; instructions: 22  tables: 0  covered: 394/394

  0000: af 00 12 00 00 00 04 3f 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2367] = 0
  0012: 5b 00 78 01 00 00 10 00 00 00 01 01 00 00 00 00
        ; IF_EXPR  ; if !(1) goto L_0B3ABA (else fallthrough; alternate target L_0B3952)
L_0B3952:
  0022: 5b 00 90 00 00 00 10 00 00 00 01 01 00 00 00 00
        ; IF_EXPR  ; if !(1) goto L_0B39E2 (else fallthrough; alternate target L_0B3962)
L_0B3962:
  0032: af 00 16 00 00 00 01 fe 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  0048: 02 00                                      NOP            ; nop();
  004A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0B398C:
  005C: e3 00 44 00 00 00 16 00 00 00 02 fe 13 00 00 01 64 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 100) goto L_0B39D0 (else fallthrough; alternate target L_0B39A2)
L_0B39A2:
  0072: af 00 1a 00 00 00 01 09 02 00 00 04 c7 07 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPListen(&g[1991])
  008C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009A: 68 00 c2 ff ff ff                          JMP            ; goto L_0B398C
L_0B39D0:
  00A0: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
L_0B39E2:
  00B2: af 00 16 00 00 00 01 fb 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  00C8: 02 00                                      NOP            ; nop();
  00CA: af 00 16 00 00 00 01 ff 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDeInit()
  00E0: af 00 1a 00 00 00 01 d8 09 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2520(0)
  00FA: af 00 1a 00 00 00 01 5a 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackProcess(0)
  0114: af 00 16 00 00 00 01 09 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7945()
  012A: af 00 24 00 00 00 01 ce 00 00 00 01 1f 1f 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7967, 18, 0)
  014E: af 00 16 00 00 00 01 0e 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7950()
  0164: 02 00                                      NOP            ; nop();
  0166: af 00 12 00 00 00 04 85 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 0
  0178: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
