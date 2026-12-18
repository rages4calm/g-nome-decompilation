; G-NOME script resource #310 (script ordinal 28)
; script-image virtual address (relative): 0x00001EC4  size: 0x156 (342 bytes)
; file offset: 0x0001B579   chunk: 0   fileIndex: 0
; instructions: 13  tables: 1  covered: 342/342
; embedded 0xdc table: 3 x 12 bytes at 0x00001FF6..0x0000201A (owner L_001F26)

  0000: 5b 00 12 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_001ED6 (else fallthrough; alternate target L_001ED4)
L_001ED4:
  0010: a2 00                                      RETURN         ; halt / return
L_001ED6:
  0012: a2 00                                      RETURN         ; halt / return
  0014: af 00 1a 00 00 00 01 db 01 00 00 01 33 01 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(307)
  002E: af 00 1a 00 00 00 01 db 01 00 00 01 34 01 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(308)
  0048: af 00 1a 00 00 00 01 db 01 00 00 01 35 01 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(309)
  0062: db 00 16 00 00 00 d0 00 00 00 f4 00 00 00 03 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x1ff6; default -> L_00201A
L_001F3C:
  0078: af 00 38 00 00 00 01 d4 01 00 00 01 33 01 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(307, 10000, 0, 1, 0, 200, 1)
  00B0: 68 00 a6 00 00 00                          JMP            ; goto L_00201A
L_001F7A:
  00B6: af 00 38 00 00 00 01 d4 01 00 00 01 34 01 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(308, 10000, 0, 1, 0, 200, 1)
  00EE: 68 00 68 00 00 00                          JMP            ; goto L_00201A
L_001FB8:
  00F4: af 00 38 00 00 00 01 d4 01 00 00 01 35 01 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(309, 10000, 0, 1, 0, 200, 1)
  012C: 68 00 2a 00 00 00                          JMP            ; goto L_00201A
; --- embedded switch table: 3 records x 12 bytes ---
  0132: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_00200C, flag=0, pad=0
  013E: dc 00 02 00 00 00 54 00 00 00 00 00  .dc_table value=2 (2), target=L_002056, flag=0, pad=0
  014A: dc 00 03 00 00 00 92 00 00 00 00 00  .dc_table value=3 (3), target=L_0020A0, flag=0, pad=0
