; G-NOME script resource #2272 (script ordinal 736)
; script-image virtual address (relative): 0x0003AE1C  size: 0x200 (512 bytes)
; file offset: 0x000544D1   chunk: 2   fileIndex: 0
; instructions: 19  tables: 0  covered: 512/512

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 74 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 116)
  0026: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
  0038: 5b 00 bc 01 00 00 26 00 00 00 02 00 14 00 00 27 13 00 00 00 01 4d 01 00 00 0e 04 00 00 00 00 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] && !(script_333())) goto L_03B010 (else fallthrough; alternate target L_03AE7A)
L_03AE7A:
  005E: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 02 ff 13 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] - l[1]
  0076: 5b 00 42 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 0) goto L_03AED4 (else fallthrough; alternate target L_03AEA8)
L_03AEA8:
  008C: af 00 1a 00 00 00 01 e2 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2274(l[0])
  00A6: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00B2: 68 00 42 01 00 00                          JMP            ; goto L_03B010
L_03AED4:
  00B8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 74 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 116, l[2])
  00DC: 5b 00 18 01 00 00 16 00 00 00 02 cd 03 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(g[973] == l[0]) goto L_03B010 (else fallthrough; alternate target L_03AF0E)
L_03AF0E:
  00F2: 5b 00 58 00 00 00 28 00 00 00 02 01 14 00 00 01 10 27 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 10 27 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[3] >= 10000 && l[2] < 10000) goto L_03AF66 (else fallthrough; alternate target L_03AF36)
L_03AF36:
  011A: af 00 2a 00 00 00 01 4e 01 00 00 01 cc 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(204, 1, 1, 1)
  0144: 68 00 b0 00 00 00                          JMP            ; goto L_03B010
L_03AF66:
  014A: 5b 00 58 00 00 00 28 00 00 00 02 01 14 00 00 01 88 13 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 88 13 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[3] >= 5000 && l[2] < 5000) goto L_03AFBE (else fallthrough; alternate target L_03AF8E)
L_03AF8E:
  0172: af 00 2a 00 00 00 01 4e 01 00 00 01 cd 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(205, 1, 1, 1)
  019C: 68 00 58 00 00 00                          JMP            ; goto L_03B010
L_03AFBE:
  01A2: 5b 00 52 00 00 00 28 00 00 00 02 01 14 00 00 01 d0 07 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 d0 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[3] >= 2000 && l[2] < 2000) goto L_03B010 (else fallthrough; alternate target L_03AFE6)
L_03AFE6:
  01CA: af 00 2a 00 00 00 01 4e 01 00 00 01 ce 00 00 00 01 01 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(206, 1, 0, 1)
L_03B010:
  01F4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
