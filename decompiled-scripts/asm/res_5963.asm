; G-NOME script resource #5963 (script ordinal 1366)
; script-image virtual address (relative): 0x0007B438  size: 0xA2 (162 bytes)
; file offset: 0x00094AED   chunk: 5   fileIndex: 0
; instructions: 8  tables: 0  covered: 162/162

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07B44A:
  0012: e3 00 70 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_07B4BA (else fallthrough; alternate target L_07B460)
L_07B460:
  0028: 5b 00 46 00 00 00 1c 00 00 00 04 ee 07 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2030] + (l[1])*4) == l[0]) goto L_07B4A6 (else fallthrough; alternate target L_07B47C)
L_07B47C:
  0044: af 00 18 00 00 00 04 ee 07 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2030] + l[1]*4) = 0
  005C: af 00 12 00 00 00 04 ff 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 8
L_07B4A6:
  006E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  007C: 68 00 96 ff ff ff                          JMP            ; goto L_07B44A
L_07B4BA:
  0082: af 00 20 00 00 00 01 47 17 00 00 02 fe 13 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5959(l[0], 1)
