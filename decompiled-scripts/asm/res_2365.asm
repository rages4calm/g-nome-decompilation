; G-NOME script resource #2365 (script ordinal 820)
; script-image virtual address (relative): 0x000435E0  size: 0x62 (98 bytes)
; file offset: 0x0005CC95   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 98/98

  0000: 5b 00 50 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043630 (else fallthrough; alternate target L_0435F2)
L_0435F2:
  0012: af 00 38 00 00 00 01 d4 01 00 00 01 35 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 3e 09 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2357, 10000, 0, 0, 2366, 2000, 1)
  004A: 68 00 18 00 00 00                          JMP            ; goto L_043642
L_043630:
  0050: c4 00 0a 00 00 00 3e 09 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=10, a1=2366, a2=10000, arg4=0);
