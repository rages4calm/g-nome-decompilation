; G-NOME script resource #9029 (script ordinal 2061)
; script-image virtual address (relative): 0x000D9E10  size: 0xA8 (168 bytes)
; file offset: 0x000F34C5   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 168/168

  0000: 5b 00 a8 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0D9EB8 (else fallthrough; alternate target L_0D9E26)
L_0D9E26:
  0016: af 00 0e 00 00 00 04 ad 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2477]))++
  0024: 5b 00 84 00 00 00 16 00 00 00 02 ad 09 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2477] == 2) goto L_0D9EB8 (else fallthrough; alternate target L_0D9E4A)
L_0D9E4A:
  003A: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 02 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 2, 2000)
  005E: af 00 38 00 00 00 01 9a 01 00 00 01 73 00 00 00 01 03 00 00 00 01 99 00 00 00 01 01 00 00 00 01 a0 0f 00 00 0d 02 00 00 00 02 00 00 00 0e 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_410(115, 3, RANDOM_RANGE(1, 4000))
  0096: af 00 12 00 00 00 04 e1 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[993] = 0
