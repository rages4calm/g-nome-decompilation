; G-NOME script resource #334 (script ordinal 49)
; script-image virtual address (relative): 0x00002E22  size: 0xDC (220 bytes)
; file offset: 0x0001C4D7   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 220/220

  0000: 5b 00 12 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_002E34 (else fallthrough; alternate target L_002E32)
L_002E32:
  0010: a2 00                                      RETURN         ; halt / return
L_002E34:
  0012: 5b 00 ca 00 00 00 1c 00 00 00 02 ff 13 00 00 26 0a 00 00 00 02 b5 04 00 00 10 1e 00
        ; IF_EXPR  ; if !(l[1] || !(g[1205])) goto L_002EFE (else fallthrough; alternate target L_002E50)
L_002E50:
  002E: 5b 00 2a 00 00 00 10 00 00 00 02 b5 04 00 00 00
        ; IF_EXPR  ; if !(g[1205]) goto L_002E7A (else fallthrough; alternate target L_002E60)
L_002E60:
  003E: af 00 1a 00 00 00 01 d5 01 00 00 02 b5 04 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(g[1205])
L_002E7A:
  0058: af 00 12 00 00 00 04 b6 04 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1206] = l[3]
  006A: af 00 38 00 00 00 01 d4 01 00 00 02 fe 13 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 4c 01 00 00 01 d0 07 00 00 01 01 00 00 00 0d 04 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[0], 10000, 0, 0, 332, 2000, 1)
  00A2: 5b 00 28 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_002EEC (else fallthrough; alternate target L_002ED4)
L_002ED4:
  00B2: af 00 12 00 00 00 04 b5 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1205] = l[0]
  00C4: 68 00 18 00 00 00                          JMP            ; goto L_002EFE
L_002EEC:
  00CA: af 00 12 00 00 00 04 b5 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1205] = 0
