; G-NOME script resource #410 (script ordinal 120)
; script-image virtual address (relative): 0x00007082  size: 0xF8 (248 bytes)
; file offset: 0x00020737   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 248/248

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: 5b 00 14 00 00 00 12 00 00 00 02 38 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1848])) goto L_0070A8 (else fallthrough; alternate target L_0070A6)
L_0070A6:
  0024: a2 00                                      RETURN         ; halt / return
L_0070A8:
  0026: af 00 26 00 00 00 04 03 14 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_HEADER_FIELD(g[1848], 0)
L_0070CE:
  004C: e3 00 ac 00 00 00 16 00 00 00 02 02 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < l[5]) goto L_00717A (else fallthrough; alternate target L_0070E4)
L_0070E4:
  0062: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[4], 1)
  008C: 5b 00 58 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 02 fe 13 00 00 0d 06 00 00 00 02 00 00 00 02 ff 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[3] && GetProperty(l[3], l[0]) == l[1]) goto L_007166 (else fallthrough; alternate target L_007142)
L_007142:
  00C0: af 00 24 00 00 00 01 74 01 00 00 02 01 14 00 00 01 71 00 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[3], 113, l[2])
L_007166:
  00E4: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  00F2: 68 00 5a ff ff ff                          JMP            ; goto L_0070CE
