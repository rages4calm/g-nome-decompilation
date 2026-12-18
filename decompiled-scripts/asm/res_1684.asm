; G-NOME script resource #1684 (script ordinal 299)
; script-image virtual address (relative): 0x0001AE7C  size: 0x8A (138 bytes)
; file offset: 0x00034531   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 138/138

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_01AE8E:
  0012: e3 00 78 00 00 00 16 00 00 00 02 fe 13 00 00 01 f4 01 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 500) goto L_01AF06 (else fallthrough; alternate target L_01AEA4)
L_01AEA4:
  0028: 5b 00 4e 00 00 00 16 00 00 00 04 fd 04 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1277] + (l[0])*4)) goto L_01AEF2 (else fallthrough; alternate target L_01AEBA)
L_01AEBA:
  003E: af 00 20 00 00 00 01 24 08 00 00 04 fd 04 00 00 02 fe 13 00 00 03 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(*(uint32_t*)(&g[1277] + (l[0])*4))
  005E: af 00 18 00 00 00 04 fd 04 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1277] + l[0]*4) = 0
L_01AEF2:
  0076: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0084: 68 00 8e ff ff ff                          JMP            ; goto L_01AE8E
