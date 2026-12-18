; G-NOME script resource #2570 (script ordinal 886)
; script-image virtual address (relative): 0x0004C378  size: 0x154 (340 bytes)
; file offset: 0x00065A2D   chunk: 3   fileIndex: 0
; instructions: 19  tables: 0  covered: 340/340

  0000: af 00 16 00 00 00 01 0d 00 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_13()
  0016: af 00 16 00 00 00 01 42 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_322()
  002C: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_04C3B6:
  003E: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 28 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 40) goto L_04C3F8 (else fallthrough; alternate target L_04C3CC)
L_04C3CC:
  0054: af 00 18 00 00 00 04 a3 03 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[931] + l[0]*4) = 0
  006C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  007A: 68 00 c4 ff ff ff                          JMP            ; goto L_04C3B6
L_04C3F8:
  0080: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_04C40A:
  0092: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_04C44C (else fallthrough; alternate target L_04C420)
L_04C420:
  00A8: af 00 18 00 00 00 04 0d 03 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[781] + l[0]*4) = 0
  00C0: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00CE: 68 00 c4 ff ff ff                          JMP            ; goto L_04C40A
L_04C44C:
  00D4: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_04C45E:
  00E6: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 f4 01 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 500) goto L_04C4A0 (else fallthrough; alternate target L_04C474)
L_04C474:
  00FC: af 00 18 00 00 00 04 fd 04 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1277] + l[0]*4) = 0
  0114: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0122: 68 00 c4 ff ff ff                          JMP            ; goto L_04C45E
L_04C4A0:
  0128: af 00 16 00 00 00 01 c3 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_451()
  013E: af 00 16 00 00 00 01 5f 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_351()
