; G-NOME script resource #8311 (script ordinal 1763)
; script-image virtual address (relative): 0x000C09C2  size: 0x1C6 (454 bytes)
; file offset: 0x000DA077   chunk: 7   fileIndex: 0
; instructions: 19  tables: 0  covered: 454/454

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 0a 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 0
  0024: 02 00                                      NOP            ; nop();
  0026: 5b 00 a0 01 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C0B88 (else fallthrough; alternate target L_0C09FE)
L_0C09FE:
  003C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8611, g[2053], 0)
  0066: 5b 00 b8 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 0) goto L_0C0AE0 (else fallthrough; alternate target L_0C0A3E)
L_0C0A3E:
  007C: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(l[2], 0)
  00A2: 5b 00 7c 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C0AE0 (else fallthrough; alternate target L_0C0A7A)
L_0C0A7A:
  00B8: af 00 2a 00 00 00 04 0b 14 00 00 01 52 00 00 00 02 00 14 00 00 02 06 08 00 00 01 00 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_GET(l[2], g[2054], 0)
  00E2: 5b 00 3c 00 00 00 16 00 00 00 02 0b 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[13] != 0) goto L_0C0AE0 (else fallthrough; alternate target L_0C0ABA)
L_0C0ABA:
  00F8: af 00 26 00 00 00 04 0a 14 00 00 01 44 00 00 00 02 0b 14 00 00 01 00 00 00 00 0d 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_HEADER_FIELD(l[13], 0)
L_0C0AE0:
  011E: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0C0AF2:
  0130: e3 00 96 00 00 00 16 00 00 00 02 ff 13 00 00 02 0a 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[12]) goto L_0C0B88 (else fallthrough; alternate target L_0C0B08)
L_0C0B08:
  0146: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 02 0b 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(l[13], l[1], 1)
  0170: af 00 18 00 00 00 04 15 08 00 00 02 ff 13 00 00 06 02 0c 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2069] + l[1]*4) = l[14]
  0188: d9 00 80 21 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  019A: af 00 18 00 00 00 04 0d 08 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[1]*4) = 0
  01B2: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01C0: 68 00 70 ff ff ff                          JMP            ; goto L_0C0AF2
