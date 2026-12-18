; G-NOME script resource #1926 (script ordinal 423)
; script-image virtual address (relative): 0x00021BEC  size: 0xDA (218 bytes)
; file offset: 0x0003B2A1   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 218/218

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_021C18 (else fallthrough; alternate target L_021C16)
L_021C16:
  002A: a2 00                                      RETURN         ; halt / return
L_021C18:
  002C: 5b 00 32 00 00 00 16 00 00 00 02 10 07 00 00 01 06 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1808] == 6) goto L_021C4A (else fallthrough; alternate target L_021C2E)
L_021C2E:
  0042: af 00 16 00 00 00 01 8b 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1931()
  0058: 68 00 82 00 00 00                          JMP            ; goto L_021CC6
L_021C4A:
  005E: 5b 00 6a 00 00 00 16 00 00 00 02 10 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1808] == 0) goto L_021CB4 (else fallthrough; alternate target L_021C60)
L_021C60:
  0074: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) >= 100) goto L_021CAE (else fallthrough; alternate target L_021C8A)
L_021C8A:
  009E: af 00 12 00 00 00 04 10 07 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1808] = 8
  00B0: c4 00 05 00 00 00 8d 07 00 00 e8 03 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=5, a1=1933, a2=1000, arg4=0);
L_021CAE:
  00C2: 68 00 18 00 00 00                          JMP            ; goto L_021CC6
L_021CB4:
  00C8: af 00 12 00 00 00 04 10 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1808] = 0
