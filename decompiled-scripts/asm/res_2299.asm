; G-NOME script resource #2299 (script ordinal 763)
; script-image virtual address (relative): 0x0003EFAE  size: 0x12A (298 bytes)
; file offset: 0x00058663   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 298/298

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], l[2])
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], l[3])
  004C: 02 00                                      NOP            ; nop();
  004E: 5b 00 da 00 00 00 30 00 00 00 02 03 14 00 00 27 1d 00 00 00 02 ff 13 00 00 01 13 01 00 00 02 03 14 00 00 0d 06 00 00 00 01 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[5] && l[1] <= GetNumClumps(l[5])) goto L_03F0D6 (else fallthrough; alternate target L_03F02C)
L_03F02C:
  007E: af 00 24 00 00 00 01 52 01 00 00 02 02 14 00 00 02 03 14 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ReplaceClump(l[4], l[5], l[1])
  00A2: 5b 00 80 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 138)) goto L_03F0D0 (else fallthrough; alternate target L_03F074)
L_03F074:
  00C6: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03F0B0 (else fallthrough; alternate target L_03F08A)
L_03F08A:
  00DC: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 32 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 50)
  00FC: 68 00 26 00 00 00                          JMP            ; goto L_03F0D0
L_03F0B0:
  0102: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 0)
L_03F0D0:
  0122: 68 00 08 00 00 00                          JMP            ; goto L_03F0D8
L_03F0D6:
  0128: 02 00                                      NOP            ; nop();
