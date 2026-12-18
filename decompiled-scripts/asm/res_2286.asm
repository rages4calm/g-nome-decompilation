; G-NOME script resource #2286 (script ordinal 750)
; script-image virtual address (relative): 0x0003C8E4  size: 0x276 (630 bytes)
; file offset: 0x00055F99   chunk: 2   fileIndex: 0
; instructions: 25  tables: 0  covered: 630/630

  0000: 5b 00 76 02 00 00 34 00 00 00 02 fe 13 00 00 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 f0 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 0) < 240) goto L_03CB5A (else fallthrough; alternate target L_03C918)
L_03C918:
  0034: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 79)
  005A: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 85)
  0080: 5b 00 f4 01 00 00 1c 00 00 00 02 02 14 00 00 27 09 00 00 00 02 03 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[4] && l[5]) goto L_03CB58 (else fallthrough; alternate target L_03C980)
L_03C980:
  009C: af 00 2c 00 00 00 04 04 14 00 00 01 44 00 00 00 02 03 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_HEADER_FIELD(l[5], 0) - 1
  00C8: 5b 00 2e 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 0) goto L_03C9DA (else fallthrough; alternate target L_03C9C2)
L_03C9C2:
  00DE: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  00F0: 68 00 18 00 00 00                          JMP            ; goto L_03C9EC
L_03C9DA:
  00F6: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_03C9EC:
  0108: e3 00 66 01 00 00 16 00 00 00 02 01 14 00 00 02 04 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[3] <= l[6]) goto L_03CB52 (else fallthrough; alternate target L_03CA02)
L_03CA02:
  011E: af 00 26 00 00 00 04 05 14 00 00 01 07 01 00 00 02 02 14 00 00 02 01 14 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = DefaultClumpHealths(l[4], l[3])
  0144: 5b 00 2e 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 0) goto L_03CA56 (else fallthrough; alternate target L_03CA3E)
L_03CA3E:
  015A: af 00 18 00 00 00 04 05 14 00 00 02 05 14 00 00 01 03 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[7] / 3
L_03CA56:
  0172: 02 00                                      NOP            ; nop();
  0174: 02 00                                      NOP            ; nop();
  0176: af 00 1e 00 00 00 04 06 14 00 00 02 05 14 00 00 02 ff 13 00 00 14 01 64 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[7] * l[1] / 100
  0194: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 06 14 00 00 02 01 14 00 00 01 02 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[8], l[3], 2)
  01BE: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 06 14 00 00 02 01 14 00 00 01 03 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[8], l[3], 3)
  01E8: af 00 1e 00 00 00 04 07 14 00 00 02 05 14 00 00 02 00 14 00 00 14 01 64 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[7] * l[2] / 100
  0206: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 07 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[9], l[3], 0)
  0230: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 07 14 00 00 02 01 14 00 00 01 01 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[9], l[3], 1)
  025A: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0268: 68 00 a0 fe ff ff                          JMP            ; goto L_03C9EC
L_03CB52:
  026E: 68 00 08 00 00 00                          JMP            ; goto L_03CB5A
L_03CB58:
  0274: 02 00                                      NOP            ; nop();
