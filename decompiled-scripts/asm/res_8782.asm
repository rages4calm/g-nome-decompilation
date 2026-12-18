; G-NOME script resource #8782 (script ordinal 1899)
; script-image virtual address (relative): 0x000C93AE  size: 0xBE (190 bytes)
; file offset: 0x000E2A63   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 190/190

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 50 00 00 00 1c 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 03 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[73] + (3)*4)) goto L_0C9410 (else fallthrough; alternate target L_0C93DC)
L_0C93DC:
  002E: af 00 18 00 00 00 04 49 00 00 00 01 03 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[73] + 3*4) = 0
  0046: af 00 16 00 00 00 01 53 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8787()
  005C: 68 00 48 00 00 00                          JMP            ; goto L_0C9452
L_0C9410:
  0062: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0C9452 (else fallthrough; alternate target L_0C9426)
L_0C9426:
  0078: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  008A: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0C9452:
  00A4: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
