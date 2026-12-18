; G-NOME script resource #7763 (script ordinal 1688)
; script-image virtual address (relative): 0x000AFAD4  size: 0xA8 (168 bytes)
; file offset: 0x000C9189   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 168/168

  0000: 5b 00 12 00 00 00 10 00 00 00 02 1f 08 00 00 00
        ; IF_EXPR  ; if !(g[2079]) goto L_0AFAE6 (else fallthrough; alternate target L_0AFAE4)
L_0AFAE4:
  0010: a2 00                                      RETURN         ; halt / return
L_0AFAE6:
  0012: af 00 14 00 00 00 04 33 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2355] = -1
  0026: af 00 2c 00 00 00 04 fe 13 00 00 01 c8 01 00 00 01 e5 9c 00 00 01 80 00 00 00 01 01 00 00 00 20 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = FileOpen(40165, 128 | 1)
  0052: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != 0) goto L_0AFB62 (else fallthrough; alternate target L_0AFB3C)
L_0AFB3C:
  0068: af 00 24 00 00 00 01 ce 01 00 00 02 fe 13 00 00 04 33 09 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: FileGetL(l[0], &g[2355], 1)
  008C: 02 00                                      NOP            ; nop();
L_0AFB62:
  008E: af 00 1a 00 00 00 01 c9 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[0])
