; G-NOME script resource #2304 (script ordinal 768)
; script-image virtual address (relative): 0x0003F4CC  size: 0x15A (346 bytes)
; file offset: 0x00058B81   chunk: 2   fileIndex: 0
; instructions: 13  tables: 0  covered: 346/346

  0000: 5b 00 2a 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[2] == -1) goto L_03F4F6 (else fallthrough; alternate target L_03F4E4)
L_03F4E4:
  0018: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0024: 68 00 2a 01 00 00                          JMP            ; goto L_03F61A
L_03F4F6:
  002A: 5b 00 24 01 00 00 3a 00 00 00 02 00 14 00 00 01 02 00 00 00 1a 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00
        ; IF_EXPR  ; if !(l[2] >= 2 && GetProperty(l[0], 0) >= 100) goto L_03F61A (else fallthrough; alternate target L_03F530)
L_03F530:
  0064: af 00 26 00 00 00 04 01 14 00 00 01 02 08 00 00 02 fe 13 00 00 01 23 00 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_2050(l[0], 35)
  008A: 5b 00 7e 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_03F5D4 (else fallthrough; alternate target L_03F56C)
L_03F56C:
  00A0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 24 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 36, 0)
  00C4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 23 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 35, 0)
  00E8: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
L_03F5D4:
  0108: 5b 00 44 00 00 00 24 00 00 00 01 0f 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 02 01 14 00 00 1b 00
        ; IF_EXPR  ; if !(script_2063(l[0]) > l[3]) goto L_03F618 (else fallthrough; alternate target L_03F5F8)
L_03F5F8:
  012C: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 02 01 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], l[3])
L_03F618:
  014C: 02 00                                      NOP            ; nop();
L_03F61A:
  014E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
