; G-NOME script resource #2361 (script ordinal 816)
; script-image virtual address (relative): 0x0004323A  size: 0xE0 (224 bytes)
; file offset: 0x0005C8EF   chunk: 2   fileIndex: 0
; instructions: 8  tables: 1  covered: 224/224
; embedded 0xdc table: 2 x 12 bytes at 0x000432F0..0x00043308 (owner L_04325E)

  0000: af 00 12 00 00 00 04 2d 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1837] = l[0]
  0012: 5b 00 bc 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043308 (else fallthrough; alternate target L_04325E)
L_04325E:
  0024: db 00 16 00 00 00 92 00 00 00 aa 00 00 00 02 00 02 2d 07 00 00 00
        ; SWITCH_EXPR  ; switch, 2 cases; table @0x432f0; default -> L_043308
L_043274:
  003A: af 00 38 00 00 00 01 d4 01 00 00 01 30 09 00 00 01 98 3a 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2352, 15000, 0, 0, 2218, 2000, 1)
  0072: 68 00 5c 00 00 00                          JMP            ; goto L_043308
L_0432B2:
  0078: af 00 38 00 00 00 01 d4 01 00 00 01 33 09 00 00 01 98 3a 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2355, 15000, 0, 0, 2218, 2000, 1)
  00B0: 68 00 1e 00 00 00                          JMP            ; goto L_043308
; --- embedded switch table: 2 records x 12 bytes ---
  00B6: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_043306, flag=0, pad=0
  00C2: dc 00 02 00 00 00 54 00 00 00 00 00  .dc_table value=2 (2), target=L_043350, flag=0, pad=0
L_043308:
  00CE: c4 00 0a 00 00 00 3b 09 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=10, a1=2363, a2=10000, arg4=0);
