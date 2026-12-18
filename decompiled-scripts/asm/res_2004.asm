; G-NOME script resource #2004 (script ordinal 499)
; script-image virtual address (relative): 0x00025F56  size: 0xEC (236 bytes)
; file offset: 0x0003F60B   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 236/236

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 13 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = 0
  0024: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, 0)
L_025F9E:
  0048: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_026028 (else fallthrough; alternate target L_025FB4)
L_025FB4:
  005E: 5b 00 60 00 00 00 2a 00 00 00 01 2e 01 00 00 02 18 07 00 00 02 fe 13 00 00 0d 01 00 00 00 02 00 00 00 02 cd 03 00 00 17 00 00
        ; IF_EXPR  ; if !(ListGetElem(g[1816], l[0]) == g[973]) goto L_026014 (else fallthrough; alternate target L_025FDE)
L_025FDE:
  0088: af 00 12 00 00 00 04 12 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[0]
  009A: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  00AC: af 00 12 00 00 00 04 fe 13 00 00 01 96 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 150
L_026014:
  00BE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00CC: 68 00 7c ff ff ff                          JMP            ; goto L_025F9E
L_026028:
  00D2: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
