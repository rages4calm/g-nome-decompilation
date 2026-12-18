; G-NOME script resource #5940 (script ordinal 1343)
; script-image virtual address (relative): 0x0007834E  size: 0xD2 (210 bytes)
; file offset: 0x00091A03   chunk: 4   fileIndex: 0
; instructions: 7  tables: 0  covered: 210/210

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2f 00 00 00 01 3e 17 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 47, 5950)
  0024: af 00 2a 00 00 00 01 78 06 00 00 02 fe 13 00 00 01 1a 00 00 00 01 05 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1656(l[0], 26, 5, 1)
  004E: 5b 00 52 00 00 00 1c 00 00 00 02 be 07 00 00 27 0a 00 00 00 02 bf 07 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[1982] && !(g[1983])) goto L_0783EE (else fallthrough; alternate target L_0783B8)
L_0783B8:
  006A: af 00 30 00 00 00 01 33 17 00 00 02 fe 13 00 00 02 00 14 00 00 04 c9 04 00 00 02 00 14 00 00 03 02 00 14 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5939(l[0], l[2], *(uint32_t*)(&g[1225] + (l[2])*4), l[2])
  009A: 68 00 38 00 00 00                          JMP            ; goto L_078420
L_0783EE:
  00A0: 02 00                                      NOP            ; nop();
  00A2: af 00 30 00 00 00 01 33 17 00 00 02 fe 13 00 00 02 ff 13 00 00 04 c9 04 00 00 02 ff 13 00 00 03 02 00 14 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5939(l[0], l[1], *(uint32_t*)(&g[1225] + (l[1])*4), l[2])
