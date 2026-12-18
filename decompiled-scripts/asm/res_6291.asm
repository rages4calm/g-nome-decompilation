; G-NOME script resource #6291 (script ordinal 1445)
; script-image virtual address (relative): 0x000826D0  size: 0x27E (638 bytes)
; file offset: 0x0009BD85   chunk: 5   fileIndex: 0
; instructions: 26  tables: 0  covered: 638/638

  0000: c0 00 08 00 00 00 aa 85 00 00 01 00 00 00 2c 08 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(8), dest="SGNOME%d.SAV" /* STR 0x85aa = key4+0x5aa */, args=[g[2092]]);
  0032: af 00 32 00 00 00 04 fe 13 00 00 01 c8 01 00 00 01 08 00 00 00 01 00 01 00 00 01 01 00 00 00 20 01 02 00 00 00 20 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = FileOpen(8, 256 | 1 | 2)
  0064: af 00 2a 00 00 00 04 06 14 00 00 01 cf 01 00 00 02 fe 13 00 00 04 47 08 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FilePutL(l[0], &g[2119], 1)
  008E: 02 00                                      NOP            ; nop();
  0090: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  00A2: af 00 26 00 00 00 04 01 14 00 00 01 44 00 00 00 01 48 1b 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_HEADER_FIELD(6984, 0)
L_082798:
  00C8: e3 00 90 01 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[3]) goto L_082928 (else fallthrough; alternate target L_0827AE)
L_0827AE:
  00DE: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 ff 13 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6984, l[1], 0)
  0108: 5b 00 2a 01 00 00 16 00 00 00 02 04 14 00 00 01 1e 00 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < 30) goto L_082902 (else fallthrough; alternate target L_0827EE)
L_0827EE:
  011E: af 00 2a 00 00 00 04 06 14 00 00 01 cf 01 00 00 02 fe 13 00 00 04 04 14 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FilePutL(l[0], &l[6], 1)
  0148: 02 00                                      NOP            ; nop();
  014A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  015C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6984, l[1], 1)
  0186: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 03 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[5], 0)
L_08287C:
  01AC: e3 00 80 00 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[4]) goto L_0828FC (else fallthrough; alternate target L_082892)
L_082892:
  01C2: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 03 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[5], l[2], 0)
  01EC: af 00 2a 00 00 00 04 06 14 00 00 01 cf 01 00 00 02 fe 13 00 00 04 05 14 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FilePutL(l[0], &l[7], 1)
  0216: 02 00                                      NOP            ; nop();
  0218: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0226: 68 00 86 ff ff ff                          JMP            ; goto L_08287C
L_0828FC:
  022C: 68 00 18 00 00 00                          JMP            ; goto L_082914
L_082902:
  0232: af 00 12 00 00 00 04 ff 13 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[3]
L_082914:
  0244: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0252: 68 00 76 fe ff ff                          JMP            ; goto L_082798
L_082928:
  0258: af 00 1a 00 00 00 01 c9 01 00 00 02 fe 13 00 00 0d 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[0])
  0272: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
