; G-NOME script resource #390 (script ordinal 101)
; script-image virtual address (relative): 0x00004FA6  size: 0x276 (630 bytes)
; file offset: 0x0001E65B   chunk: 0   fileIndex: 0
; instructions: 22  tables: 0  covered: 630/630

  0000: af 00 26 00 00 00 04 0d 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[15] = GetProperty(l[0], 53)
  0026: 5b 00 46 00 00 00 42 00 00 00 02 18 07 00 00 10 26 0a 00 00 00 02 0d 14 00 00 10 1e 26 22 00 00 00 01 2e 01 00 00 02 0d 14 00 00 01 0e 00 00 00 0d 10 00 00 00 02 00 00 00 01 00 00 00 00 18 1e 00 00
        ; IF_EXPR  ; if !(!(g[1816]) || !(l[15]) || ListGetElem(l[15], 14) <= 0) goto L_005012 (else fallthrough; alternate target L_00500E)
L_00500E:
  0068: 02 00                                      NOP            ; nop();
  006A: a2 00                                      RETURN         ; halt / return
L_005012:
  006C: 5b 00 e8 00 00 00 28 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0f 00 00 00 02 01 14 00 00 01 06 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[3] != 6) goto L_0050FA (else fallthrough; alternate target L_00503A)
L_00503A:
  0094: af 00 12 00 00 00 04 0a 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 0
L_00504C:
  00A6: e3 00 a8 00 00 00 16 00 00 00 02 0a 14 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[12] < 5) goto L_0050F4 (else fallthrough; alternate target L_005062)
L_005062:
  00BC: af 00 18 00 00 00 04 0b 14 00 00 04 be 04 00 00 02 0a 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[13] = *(uint32_t*)(&g[1214] + (l[12])*4)
  00D4: 5b 00 66 00 00 00 10 00 00 00 02 0b 14 00 00 00
        ; IF_EXPR  ; if !(l[13]) goto L_0050E0 (else fallthrough; alternate target L_00508A)
L_00508A:
  00E4: af 00 56 00 00 00 01 87 01 00 00 02 fe 13 00 00 02 0b 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 00 14 00 00 0e 10 00 00 00 0d 00 00 00 00
        ; EVAL_EXPR  ; eval: script_391(l[0], l[13], l[1], l[3], l[4], l[5], l[6], l[7], l[8], l[9], l[10], l[11], l[2])
L_0050E0:
  013A: af 00 0e 00 00 00 04 0a 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[12]))++
  0148: 68 00 5e ff ff ff                          JMP            ; goto L_00504C
L_0050F4:
  014E: 68 00 28 01 00 00                          JMP            ; goto L_00521C
L_0050FA:
  0154: af 00 12 00 00 00 04 0a 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 0
L_00510C:
  0166: e3 00 10 01 00 00 16 00 00 00 02 0a 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[12] < 150) goto L_00521C (else fallthrough; alternate target L_005122)
L_005122:
  017C: af 00 26 00 00 00 04 0b 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 0a 14 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = ListGetElem(g[1816], l[12])
  01A2: 5b 00 c0 00 00 00 10 00 00 00 02 0b 14 00 00 00
        ; IF_EXPR  ; if !(l[13]) goto L_005208 (else fallthrough; alternate target L_005158)
L_005158:
  01B2: af 00 26 00 00 00 04 0c 14 00 00 01 20 08 00 00 02 fe 13 00 00 02 0b 14 00 00 0e 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[14] = script_2080(l[0], l[13])
  01D8: 5b 00 8a 00 00 00 34 00 00 00 02 0c 14 00 00 10 26 10 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 1e 26 0f 00 00 00 02 01 14 00 00 01 06 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[14]) || l[1] == -1 || l[3] == 6) goto L_005208 (else fallthrough; alternate target L_0051B2)
L_0051B2:
  020C: af 00 56 00 00 00 01 87 01 00 00 02 fe 13 00 00 02 0b 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 00 14 00 00 0e 10 00 00 00 0d 00 00 00 00
        ; EVAL_EXPR  ; eval: script_391(l[0], l[13], l[1], l[3], l[4], l[5], l[6], l[7], l[8], l[9], l[10], l[11], l[2])
L_005208:
  0262: af 00 0e 00 00 00 04 0a 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[12]))++
  0270: 68 00 f6 fe ff ff                          JMP            ; goto L_00510C
