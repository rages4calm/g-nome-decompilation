; G-NOME script resource #2540 (script ordinal 867)
; script-image virtual address (relative): 0x0004AD76  size: 0x2E2 (738 bytes)
; file offset: 0x0006442B   chunk: 3   fileIndex: 0
; instructions: 32  tables: 0  covered: 738/738

  0000: 5b 00 48 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_04ADBE (else fallthrough; alternate target L_04AD88)
L_04AD88:
  0012: 5b 00 28 00 00 00 10 00 00 00 02 38 07 00 00 00
        ; IF_EXPR  ; if !(g[1848]) goto L_04ADB0 (else fallthrough; alternate target L_04AD98)
L_04AD98:
  0022: af 00 12 00 00 00 04 fe 13 00 00 02 38 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1848]
  0034: 68 00 14 00 00 00                          JMP            ; goto L_04ADBE
L_04ADB0:
  003A: 02 00                                      NOP            ; nop();
  003C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04ADBE:
  0048: af 00 26 00 00 00 04 12 14 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 15 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[20] = ARRAY_HEADER_FIELD(l[0], 0)
  006E: 5b 00 da 00 00 00 16 00 00 00 02 ff 13 00 00 02 12 14 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < l[20]) goto L_04AEBE (else fallthrough; alternate target L_04ADFA)
L_04ADFA:
  0084: af 00 2a 00 00 00 04 11 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0d 15 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[19] = ARRAY_GET(l[0], l[1], 1)
  00AE: 5b 00 40 00 00 00 10 00 00 00 02 11 14 00 00 00
        ; IF_EXPR  ; if !(l[19]) goto L_04AE64 (else fallthrough; alternate target L_04AE34)
L_04AE34:
  00BE: af 00 2a 00 00 00 01 16 01 00 00 02 11 14 00 00 04 0a 14 00 00 04 0b 14 00 00 04 0c 14 00 00 0d 15 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[19], &l[12], &l[13], &l[14])
  00E8: 68 00 5a 00 00 00                          JMP            ; goto L_04AEB8
L_04AE64:
  00EE: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 0d 15 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(l[0], l[1], 2)
  0118: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 15 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(l[0], l[1], 3)
L_04AEB8:
  0142: 68 00 14 00 00 00                          JMP            ; goto L_04AECC
L_04AEBE:
  0148: 02 00                                      NOP            ; nop();
  014A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04AECC:
  0156: af 00 24 00 00 00 04 0d 14 00 00 01 1a 00 00 00 02 0a 14 00 00 14 01 cf 03 00 00 15 01 a0 01 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[15] = 26 * l[12] / 975 + 416
  017A: af 00 24 00 00 00 04 0e 14 00 00 01 1a 00 00 00 02 0c 14 00 00 14 01 cf 03 00 00 15 01 a0 01 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[16] = 26 * l[14] / 975 + 416
  019E: af 00 1e 00 00 00 04 0f 14 00 00 02 0d 14 00 00 02 02 14 00 00 02 00 14 00 00 13 13 08 00
        ; EVAL_EXPR  ; eval: l[17] = l[15] - (l[4] - l[2])
  01BC: af 00 1e 00 00 00 04 10 14 00 00 02 0e 14 00 00 02 03 14 00 00 02 01 14 00 00 13 13 08 00
        ; EVAL_EXPR  ; eval: l[18] = l[16] - (l[5] - l[3])
  01DA: af 00 1e 00 00 00 02 08 14 00 00 02 06 14 00 00 02 0f 14 00 00 14 02 04 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[10]) = l[8] * l[17] / l[6]
  01F8: af 00 1e 00 00 00 02 09 14 00 00 02 07 14 00 00 02 10 14 00 00 14 02 05 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[11]) = l[9] * l[18] / l[7]
  0216: 5b 00 36 00 00 00 1e 00 00 00 02 08 14 00 00 05 02 04 14 00 00 01 01 00 00 00 13 1b 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[10]) > l[6] - 1) goto L_04AFC2 (else fallthrough; alternate target L_04AFAA)
L_04AFAA:
  0234: af 00 18 00 00 00 02 08 14 00 00 02 04 14 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[10]) = l[6] - 1
L_04AFC2:
  024C: 5b 00 36 00 00 00 1e 00 00 00 02 09 14 00 00 05 02 05 14 00 00 01 01 00 00 00 13 1b 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[11]) > l[7] - 1) goto L_04AFF8 (else fallthrough; alternate target L_04AFE0)
L_04AFE0:
  026A: af 00 18 00 00 00 02 09 14 00 00 02 05 14 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[11]) = l[7] - 1
L_04AFF8:
  0282: 5b 00 2a 00 00 00 18 00 00 00 02 08 14 00 00 05 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[10]) < 0) goto L_04B022 (else fallthrough; alternate target L_04B010)
L_04B010:
  029A: af 00 12 00 00 00 02 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[10]) = 0
L_04B022:
  02AC: 5b 00 2a 00 00 00 18 00 00 00 02 09 14 00 00 05 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[11]) < 0) goto L_04B04C (else fallthrough; alternate target L_04B03A)
L_04B03A:
  02C4: af 00 12 00 00 00 02 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[11]) = 0
L_04B04C:
  02D6: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
