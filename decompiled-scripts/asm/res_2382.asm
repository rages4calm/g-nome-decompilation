; G-NOME script resource #2382 (script ordinal 837)
; script-image virtual address (relative): 0x0004425C  size: 0xAC (172 bytes)
; file offset: 0x0005D911   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 172/172

  0000: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0008: af 00 1a 00 00 00 01 d5 01 00 00 01 53 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2387)
  0022: af 00 1a 00 00 00 01 d5 01 00 00 01 54 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2388)
  003C: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_0442E2 (else fallthrough; alternate target L_0442AA)
L_0442AA:
  004E: af 00 38 00 00 00 01 d4 01 00 00 01 55 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2389, 10000, 0, 0, 2218, 2000, 1)
L_0442E2:
  0086: af 00 26 00 00 00 01 51 09 00 00 01 44 00 00 00 0f 01 98 00 00 00 01 44 09 00 00 0e 00 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2385(-68, 152, 2372)
