; G-NOME script resource #2364 (script ordinal 819)
; script-image virtual address (relative): 0x000434A8  size: 0x138 (312 bytes)
; file offset: 0x0005CB5D   chunk: 2   fileIndex: 0
; instructions: 14  tables: 1  covered: 312/312
; embedded 0xdc table: 2 x 12 bytes at 0x000435AC..0x000435C4 (owner L_0434C6)

  0000: 5b 00 22 01 00 00 1e 00 00 00 01 37 09 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_2359(g[973])) goto L_0435CA (else fallthrough; alternate target L_0434C6)
L_0434C6:
  001E: db 00 16 00 00 00 e6 00 00 00 fe 00 00 00 02 00 02 2d 07 00 00 00
        ; SWITCH_EXPR  ; switch, 2 cases; table @0x435ac; default -> L_0435C4
L_0434DC:
  0034: 5b 00 50 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_04352C (else fallthrough; alternate target L_0434EE)
L_0434EE:
  0046: af 00 38 00 00 00 01 d4 01 00 00 01 32 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 3e 09 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2354, 10000, 0, 0, 2366, 2000, 1)
  007E: 68 00 18 00 00 00                          JMP            ; goto L_04353E
L_04352C:
  0084: c4 00 0a 00 00 00 3e 09 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=10, a1=2366, a2=10000, arg4=0);
L_04353E:
  0096: 68 00 86 00 00 00                          JMP            ; goto L_0435C4
L_043544:
  009C: 5b 00 50 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043594 (else fallthrough; alternate target L_043556)
L_043556:
  00AE: af 00 38 00 00 00 01 d4 01 00 00 01 32 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 3d 09 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2354, 10000, 0, 0, 2365, 2000, 1)
  00E6: 68 00 18 00 00 00                          JMP            ; goto L_0435A6
L_043594:
  00EC: c4 00 0a 00 00 00 3d 09 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=10, a1=2365, a2=10000, arg4=0);
L_0435A6:
  00FE: 68 00 1e 00 00 00                          JMP            ; goto L_0435C4
; --- embedded switch table: 2 records x 12 bytes ---
  0104: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_0435C2, flag=0, pad=0
  0110: dc 00 02 00 00 00 7e 00 00 00 00 00  .dc_table value=2 (2), target=L_043636, flag=0, pad=0
L_0435C4:
  011C: 68 00 1c 00 00 00                          JMP            ; goto L_0435E0
L_0435CA:
  0122: af 00 16 00 00 00 01 3a 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2362()
