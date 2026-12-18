; G-NOME script resource #351 (script ordinal 62)
; script-image virtual address (relative): 0x00003872  size: 0x54 (84 bytes)
; file offset: 0x0001CF27   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 84/84

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_003884:
  0012: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 5) goto L_0038C6 (else fallthrough; alternate target L_00389A)
L_00389A:
  0028: af 00 18 00 00 00 04 be 04 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1214] + l[0]*4) = 0
  0040: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  004E: 68 00 c4 ff ff ff                          JMP            ; goto L_003884
