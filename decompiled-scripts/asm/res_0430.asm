; G-NOME script resource #430 (script ordinal 138)
; script-image virtual address (relative): 0x00008C6E  size: 0xEA (234 bytes)
; file offset: 0x00022323   chunk: 0   fileIndex: 0
; instructions: 8  tables: 0  covered: 234/234

  0000: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 04 01 14 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[1], &l[2], &l[3])
  002A: af 00 1e 00 00 00 04 02 14 00 00 02 ff 13 00 00 01 f0 3c 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (l[1] + 15600) / 1200
  0048: af 00 1e 00 00 00 04 03 14 00 00 02 01 14 00 00 01 f0 3c 00 00 12 01 b0 04 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[5] = (l[3] + 15600) / 1200
  0066: 5b 00 60 00 00 00 4a 00 00 00 02 02 14 00 00 01 00 00 00 00 19 26 0f 00 00 00 02 02 14 00 00 01 1a 00 00 00 1a 1e 26 0f 00 00 00 02 03 14 00 00 01 00 00 00 00 19 1e 26 0f 00 00 00 02 03 14 00 00 01 1a 00 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(l[4] < 0 || l[4] >= 26 || l[5] < 0 || l[5] >= 26) goto L_008D34 (else fallthrough; alternate target L_008D1E)
L_008D1E:
  00B0: 02 00                                      NOP            ; nop();
  00B2: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  00C0: 68 00 2a 00 00 00                          JMP            ; goto L_008D58
L_008D34:
  00C6: a1 00 24 00 00 00 01 52 00 00 00 01 ab 01 00 00 02 02 14 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; RETURN_EXPR  ; return expr: ARRAY_GET(427, l[4], l[5])
