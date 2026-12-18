; G-NOME script resource #2249 (script ordinal 724)
; script-image virtual address (relative): 0x0003A266  size: 0x54 (84 bytes)
; file offset: 0x0005391B   chunk: 2   fileIndex: 0
; instructions: 5  tables: 0  covered: 84/84

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 24 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1828] == 1) goto L_03A294 (else fallthrough; alternate target L_03A27C)
L_03A27C:
  0016: c4 00 09 00 00 00 c5 08 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=9, a1=2245, a2=100, arg4=0);
  0028: 68 00 2c 00 00 00                          JMP            ; goto L_03A2BA
L_03A294:
  002E: af 00 14 00 00 00 04 24 07 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1828] = -1
  0042: c4 00 09 00 00 00 c7 08 00 00 fe 13 00 00 01 00 01 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=9, a1=2247, a2=l[0], arg4=0);
