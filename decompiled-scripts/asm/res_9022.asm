; G-NOME script resource #9022 (script ordinal 2054)
; script-image virtual address (relative): 0x000D9770  size: 0xE0 (224 bytes)
; file offset: 0x000F2E25   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 224/224

  0000: 5b 00 e0 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0D9850 (else fallthrough; alternate target L_0D9786)
L_0D9786:
  0016: 5b 00 ca 00 00 00 34 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 00 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 01 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (0)*4) || l[0] == *(uint32_t*)(&g[53] + (1)*4)) goto L_0D9850 (else fallthrough; alternate target L_0D97BA)
L_0D97BA:
  004A: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  006A: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 01 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 1, 4000)
  008E: af 00 20 00 00 00 01 49 08 00 00 02 05 00 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(g[5], l[0])
  00AE: af 00 20 00 00 00 01 49 08 00 00 02 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(g[2], l[0])
  00CE: af 00 12 00 00 00 04 d8 03 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 14
