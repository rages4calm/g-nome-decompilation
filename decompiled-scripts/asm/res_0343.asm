; G-NOME script resource #343 (script ordinal 57)
; script-image virtual address (relative): 0x00003540  size: 0x32 (50 bytes)
; file offset: 0x0001CBF5   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 50/50

  0000: 5b 00 2a 00 00 00 10 00 00 00 02 bb 04 00 00 00
        ; IF_EXPR  ; if !(g[1211]) goto L_00356A (else fallthrough; alternate target L_003550)
L_003550:
  0010: af 00 1a 00 00 00 01 d5 01 00 00 02 bb 04 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(g[1211])
L_00356A:
  002A: 6d 00 03 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=3, mode=0);
