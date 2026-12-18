; G-NOME script resource #2135 (script ordinal 630)
; script-image virtual address (relative): 0x00030C12  size: 0x174 (372 bytes)
; file offset: 0x0004A2C7   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 372/372

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 45 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = script_325(l[0], 14)
  0026: 5b 00 2e 01 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_030D66 (else fallthrough; alternate target L_030C4A)
L_030C4A:
  0038: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d1 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 209) goto L_030C9E (else fallthrough; alternate target L_030C60)
L_030C60:
  004E: af 00 38 00 00 00 01 d4 01 00 00 01 e7 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(231, 10000, 0, 0, 0, 200, 0)
  0086: 68 00 ce 00 00 00                          JMP            ; goto L_030D66
L_030C9E:
  008C: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d2 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 210) goto L_030CF2 (else fallthrough; alternate target L_030CB4)
L_030CB4:
  00A2: af 00 38 00 00 00 01 d4 01 00 00 01 f5 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(245, 10000, 0, 0, 0, 200, 0)
  00DA: 68 00 7a 00 00 00                          JMP            ; goto L_030D66
L_030CF2:
  00E0: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d3 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 211) goto L_030D46 (else fallthrough; alternate target L_030D08)
L_030D08:
  00F6: af 00 38 00 00 00 01 d4 01 00 00 01 04 01 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(260, 10000, 0, 0, 0, 200, 0)
  012E: 68 00 26 00 00 00                          JMP            ; goto L_030D66
L_030D46:
  0134: 5b 00 1e 00 00 00 16 00 00 00 02 ff 13 00 00 01 d4 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 212) goto L_030D64 (else fallthrough; alternate target L_030D5C)
L_030D5C:
  014A: 02 00                                      NOP            ; nop();
  014C: 68 00 08 00 00 00                          JMP            ; goto L_030D66
L_030D64:
  0152: 02 00                                      NOP            ; nop();
L_030D66:
  0154: af 00 20 00 00 00 01 49 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(l[0], g[973])
