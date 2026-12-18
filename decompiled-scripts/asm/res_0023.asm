; G-NOME script resource #23 (script ordinal 23)
; script-image virtual address (relative): 0x00001DC4  size: 0x60 (96 bytes)
; file offset: 0x0001B479   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 96/96

  0000: 5b 00 1a 00 00 00 16 00 00 00 02 fe 13 00 00 01 64 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[0] >= 100) goto L_001DDE (else fallthrough; alternate target L_001DDA)
L_001DDA:
  0016: 02 00                                      NOP            ; nop();
  0018: a2 00                                      RETURN         ; halt / return
L_001DDE:
  001A: 5b 00 2e 00 00 00 10 00 00 00 02 ae 04 00 00 00
        ; IF_EXPR  ; if !(g[1198]) goto L_001E0C (else fallthrough; alternate target L_001DEE)
L_001DEE:
  002A: af 00 18 00 00 00 04 e6 03 00 00 02 fe 13 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[998] + l[0]*4) = 1
  0042: 68 00 1e 00 00 00                          JMP            ; goto L_001E24
L_001E0C:
  0048: af 00 18 00 00 00 04 4a 04 00 00 02 fe 13 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1098] + l[0]*4) = 1
