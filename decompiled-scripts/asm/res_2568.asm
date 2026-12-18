; G-NOME script resource #2568 (script ordinal 884)
; script-image virtual address (relative): 0x0004C302  size: 0x74 (116 bytes)
; file offset: 0x000659B7   chunk: 3   fileIndex: 0
; instructions: 7  tables: 0  covered: 116/116

  0000: 5b 00 36 00 00 00 16 00 00 00 02 cb 03 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[971] >= 0) goto L_04C338 (else fallthrough; alternate target L_04C318)
L_04C318:
  0016: af 00 0e 00 00 00 04 cb 03 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[971]))++
  0024: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0030: 68 00 44 00 00 00                          JMP            ; goto L_04C376
L_04C338:
  0036: 5b 00 32 00 00 00 16 00 00 00 04 a3 03 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[931] + (0)*4)) goto L_04C36A (else fallthrough; alternate target L_04C34E)
L_04C34E:
  004C: af 00 1c 00 00 00 04 a3 03 00 00 01 00 00 00 00 03 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(*(uint32_t*)(&g[931] + (0)*4))
L_04C36A:
  0068: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
