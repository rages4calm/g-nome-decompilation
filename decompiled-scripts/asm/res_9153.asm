; G-NOME script resource #9153 (script ordinal 2133)
; script-image virtual address (relative): 0x000E37C0  size: 0x138 (312 bytes)
; file offset: 0x000FCE75   chunk: 9   fileIndex: 0
; instructions: 15  tables: 0  covered: 312/312

  0000: 5b 00 18 00 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != g[973]) goto L_0E37D8 (else fallthrough; alternate target L_0E37D6)
L_0E37D6:
  0016: a2 00                                      RETURN         ; halt / return
L_0E37D8:
  0018: 5b 00 58 00 00 00 38 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 1e 26 0f 00 00 00 02 fe 13 00 00 02 a1 01 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[397] || l[0] == g[381] || l[0] == g[417]) goto L_0E3830 (else fallthrough; alternate target L_0E3810)
L_0E3810:
  0050: af 00 1a 00 00 00 01 c5 23 00 00 01 00 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9157(0)
  006A: 68 00 ce 00 00 00                          JMP            ; goto L_0E38F8
L_0E3830:
  0070: 5b 00 54 00 00 00 34 00 00 00 02 fe 13 00 00 04 11 01 00 00 01 05 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 11 01 00 00 01 06 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (5)*4) || l[0] == *(uint32_t*)(&g[273] + (6)*4)) goto L_0E3884 (else fallthrough; alternate target L_0E3864)
L_0E3864:
  00A4: af 00 1a 00 00 00 01 c5 23 00 00 01 00 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9157(0)
  00BE: 68 00 7a 00 00 00                          JMP            ; goto L_0E38F8
L_0E3884:
  00C4: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
L_0E3896:
  00D6: e3 00 62 00 00 00 16 00 00 00 02 00 14 00 00 01 07 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 7) goto L_0E38F8 (else fallthrough; alternate target L_0E38AC)
L_0E38AC:
  00EC: 5b 00 38 00 00 00 1c 00 00 00 02 fe 13 00 00 04 35 00 00 00 02 00 14 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (l[2])*4)) goto L_0E38E4 (else fallthrough; alternate target L_0E38C8)
L_0E38C8:
  0108: af 00 1a 00 00 00 01 c5 23 00 00 01 00 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9157(0)
  0122: a2 00                                      RETURN         ; halt / return
L_0E38E4:
  0124: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0132: 68 00 a4 ff ff ff                          JMP            ; goto L_0E3896
