; G-NOME script resource #3840 (script ordinal 1013)
; script-image virtual address (relative): 0x0005DB5A  size: 0x274 (628 bytes)
; file offset: 0x0007720F   chunk: 3   fileIndex: 0
; instructions: 25  tables: 0  covered: 628/628

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 18 00 00 00 04 06 14 00 00 02 fe 13 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(l[0] + (1)*4)
  002A: 02 00                                      NOP            ; nop();
L_05DB86:
  002C: e3 00 48 02 00 00 16 00 00 00 02 ff 13 00 00 02 06 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[8]) goto L_05DDCE (else fallthrough; alternate target L_05DB9C)
L_05DB9C:
  0042: af 00 24 00 00 00 04 01 14 00 00 02 fe 13 00 00 01 03 00 00 00 02 ff 13 00 00 14 01 02 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[3] = *(uint32_t*)(l[0] + ((3 * l[1] + 2))*4)
  0066: af 00 24 00 00 00 04 02 14 00 00 02 fe 13 00 00 01 03 00 00 00 02 ff 13 00 00 14 01 03 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(l[0] + ((3 * l[1] + 3))*4)
  008A: af 00 24 00 00 00 04 03 14 00 00 02 fe 13 00 00 01 03 00 00 00 02 ff 13 00 00 14 01 04 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(l[0] + ((3 * l[1] + 4))*4)
  00AE: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 fa 0e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(3834, l[1], 0)
  00D8: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 fa 0e 00 00 02 ff 13 00 00 01 02 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(3834, l[1], 2)
  0102: 02 00                                      NOP            ; nop();
  0104: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[3], l[1], 0)
  012E: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 03 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[5], l[1], 2)
  0158: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 02 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[4], l[1], 1)
  0182: 5b 00 dc 00 00 00 38 00 00 00 02 03 14 00 00 02 05 14 00 00 1c 26 0f 00 00 00 02 04 14 00 00 02 01 14 00 00 1c 1e 27 0f 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 1d 00
        ; IF_EXPR  ; if !((l[5] != l[7] || l[6] != l[3]) && l[3] > 0) goto L_05DDB8 (else fallthrough; alternate target L_05DD14)
L_05DD14:
  01BA: af 00 18 00 00 00 04 00 14 00 00 04 56 07 00 00 02 03 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[1878] + (l[5])*4)
  01D2: 5b 00 84 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_05DDB0 (else fallthrough; alternate target L_05DD3C)
L_05DD3C:
  01E2: af 00 24 00 00 00 01 ed 09 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2541(l[2], l[3], 0)
  0206: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 01 00 00 00 00 02 04 14 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], 0, l[6], 1)
  0230: af 00 20 00 00 00 01 44 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[2], 0)
  0250: 68 00 08 00 00 00                          JMP            ; goto L_05DDB2
L_05DDB0:
  0256: 02 00                                      NOP            ; nop();
L_05DDB2:
  0258: 68 00 08 00 00 00                          JMP            ; goto L_05DDBA
L_05DDB8:
  025E: 02 00                                      NOP            ; nop();
L_05DDBA:
  0260: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  026E: 68 00 be fd ff ff                          JMP            ; goto L_05DB86
