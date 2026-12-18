; G-NOME script resource #2085 (script ordinal 580)
; script-image virtual address (relative): 0x0002D904  size: 0x176 (374 bytes)
; file offset: 0x00046FB9   chunk: 1   fileIndex: 0
; instructions: 16  tables: 0  covered: 374/374

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 14 00 00 00 04 00 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -1
  0026: 5b 00 50 01 00 00 1c 00 00 00 02 18 07 00 00 27 09 00 00 00 02 fe 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1816] && l[0]) goto L_02DA7A (else fallthrough; alternate target L_02D946)
L_02D946:
  0042: e3 00 a2 00 00 00 16 00 00 00 02 ff 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 150) goto L_02D9E8 (else fallthrough; alternate target L_02D95C)
L_02D95C:
  0058: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 ff 13 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(g[1816], l[1])
  007E: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[0]) goto L_02D99A (else fallthrough; alternate target L_02D998)
L_02D998:
  0094: a2 00                                      RETURN         ; halt / return
L_02D99A:
  0096: 5b 00 3a 00 00 00 28 00 00 00 02 01 14 00 00 01 00 00 00 00 17 27 10 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 1d 00
        ; IF_EXPR  ; if !(l[3] == 0 && l[2] == -1) goto L_02D9D4 (else fallthrough; alternate target L_02D9C2)
L_02D9C2:
  00BE: af 00 12 00 00 00 04 00 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[1]
L_02D9D4:
  00D0: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00DE: 68 00 64 ff ff ff                          JMP            ; goto L_02D946
L_02D9E8:
  00E4: 5b 00 3c 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[2] > -1) goto L_02DA24 (else fallthrough; alternate target L_02DA00)
L_02DA00:
  00FC: af 00 24 00 00 00 01 31 01 00 00 02 18 07 00 00 02 00 14 00 00 02 fe 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1816], l[2], l[0])
L_02DA24:
  0120: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 0)
  0146: 5b 00 30 00 00 00 16 00 00 00 02 02 14 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 200) goto L_02DA7A (else fallthrough; alternate target L_02DA60)
L_02DA60:
  015C: af 00 1a 00 00 00 01 fd 07 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2045(l[0])
