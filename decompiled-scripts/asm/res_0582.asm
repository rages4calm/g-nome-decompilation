; G-NOME script resource #582 (script ordinal 171)
; script-image virtual address (relative): 0x0000BEFE  size: 0x2C8 (712 bytes)
; file offset: 0x000255B3   chunk: 0   fileIndex: 0
; instructions: 32  tables: 0  covered: 712/712

  0000: af 00 12 00 00 00 04 02 14 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = g[1811]
  0012: 5b 00 5a 00 00 00 22 00 00 00 02 02 14 00 00 10 26 0f 00 00 00 02 02 14 00 00 02 fe 13 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[4]) || l[4] == l[0]) goto L_00BF6A (else fallthrough; alternate target L_00BF32)
L_00BF32:
  0034: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  0046: af 00 12 00 00 00 04 ce 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = 0
  0058: af 00 12 00 00 00 04 d0 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 0
  006A: a2 00                                      RETURN         ; halt / return
L_00BF6A:
  006C: af 00 2c 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], l[4]) + 1
  0098: 5b 00 ac 01 00 00 24 00 00 00 02 00 14 00 00 01 05 08 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < script_2053(g[973])) goto L_00C142 (else fallthrough; alternate target L_00BFBA)
L_00BFBA:
  00BC: af 00 42 00 00 00 04 ff 13 00 00 01 08 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 0a 00 00 00 0d 05 00 00 00 02 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = DotProduct(l[0], GetProperty(l[0], 10), l[4], 0)
  00FE: 5b 00 40 00 00 00 16 00 00 00 02 02 14 00 00 02 ce 03 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == g[974]) goto L_00C03C (else fallthrough; alternate target L_00C012)
L_00C012:
  0114: af 00 24 00 00 00 04 01 14 00 00 01 10 27 00 00 01 10 27 00 00 02 00 14 00 00 15 01 f4 01 00 00 12 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 10000 - (10000 / l[2] + 500)
  0138: 68 00 2a 00 00 00                          JMP            ; goto L_00C060
L_00C03C:
  013E: af 00 24 00 00 00 04 01 14 00 00 01 10 27 00 00 01 10 27 00 00 02 00 14 00 00 15 01 32 00 00 00 12 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 10000 - (10000 / l[2] + 50)
L_00C060:
  0162: 5b 00 e2 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 14 00 00 1b 26 0f 00 00 00 02 ff 13 00 00 01 0e 27 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[1] > l[3] || l[1] > 9998) goto L_00C142 (else fallthrough; alternate target L_00C088)
L_00C088:
  018A: 5b 00 18 00 00 00 16 00 00 00 02 02 14 00 00 02 ce 03 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == g[974]) goto L_00C0A0 (else fallthrough; alternate target L_00C09E)
L_00C09E:
  01A0: a2 00                                      RETURN         ; halt / return
L_00C0A0:
  01A2: 5b 00 40 00 00 00 16 00 00 00 02 cf 03 00 00 02 02 14 00 00 1c 00
        ; IF_EXPR  ; if !(g[975] != l[4]) goto L_00C0E0 (else fallthrough; alternate target L_00C0B6)
L_00C0B6:
  01B8: af 00 12 00 00 00 04 d0 03 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 10
  01CA: af 00 12 00 00 00 04 cf 03 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = l[4]
  01DC: 68 00 66 00 00 00                          JMP            ; goto L_00C140
L_00C0E0:
  01E2: af 00 0e 00 00 00 04 d0 03 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[976]))--
  01F0: 5b 00 52 00 00 00 16 00 00 00 02 d0 03 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[976] <= 0) goto L_00C140 (else fallthrough; alternate target L_00C104)
L_00C104:
  0206: af 00 12 00 00 00 04 ce 03 00 00 02 cf 03 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = g[975]
  0218: 5b 00 2a 00 00 00 10 00 00 00 02 dd 03 00 00 00
        ; IF_EXPR  ; if !(g[989]) goto L_00C140 (else fallthrough; alternate target L_00C126)
L_00C126:
  0228: af 00 1a 00 00 00 02 dd 03 00 00 02 ce 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[989], g[974])
L_00C140:
  0242: a2 00                                      RETURN         ; halt / return
L_00C142:
  0244: 5b 00 2a 00 00 00 10 00 00 00 02 de 03 00 00 00
        ; IF_EXPR  ; if !(g[990]) goto L_00C16C (else fallthrough; alternate target L_00C152)
L_00C152:
  0254: af 00 1a 00 00 00 02 de 03 00 00 02 ce 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[990], g[974])
L_00C16C:
  026E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8d 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 141, 0)
  0292: af 00 12 00 00 00 04 ce 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = 0
  02A4: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  02B6: af 00 12 00 00 00 04 d0 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 0
