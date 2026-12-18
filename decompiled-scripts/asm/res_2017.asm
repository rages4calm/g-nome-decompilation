; G-NOME script resource #2017 (script ordinal 512)
; script-image virtual address (relative): 0x0002723C  size: 0x4B8 (1208 bytes)
; file offset: 0x000408F1   chunk: 1   fileIndex: 0
; instructions: 34  tables: 1  covered: 1208/1208
; embedded 0xdc table: 4 x 12 bytes at 0x000276C4..0x000276F4 (owner L_02745C)

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  004C: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[1], 3)
  0076: af 00 2a 00 00 00 04 02 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getTaskField(l[0], l[1], 4)
  00A0: af 00 2a 00 00 00 04 03 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = getTaskField(l[0], l[1], 5)
  00CA: af 00 2a 00 00 00 04 04 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 08 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = getTaskField(l[0], l[1], 8)
  00F4: af 00 2a 00 00 00 04 05 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = getTaskField(l[0], l[1], 6)
  011E: 5b 00 8c 00 00 00 6a 00 00 00 02 01 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 01 0e 01 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 64 00 00 00 1a 1e 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7d 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 18 1e 00
        ; IF_EXPR  ; if !(!(l[3]) || GetProperty(l[3], 0) == 270 || l[2] >= 100 || GetProperty(l[0], 125) <= 0) goto L_0273E6 (else fallthrough; alternate target L_0273C4)
L_0273C4:
  0188: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  01A8: a2 00                                      RETURN         ; halt / return
L_0273E6:
  01AA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 f4 01 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 500)
  01CE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 02 05 14 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, l[7])
  01F2: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[3], 0, 0, 0)
  0220: db 00 16 00 00 00 68 02 00 00 98 02 00 00 04 00 02 03 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x276c4; default -> L_0276F4
L_027472:
  0236: af 00 32 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 08 00 00 00 02 00 00 00 0e 08 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[0], 35))
  0268: af 00 24 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 01 14 00 00 01 0a 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[3], 10)
  028C: 68 00 2c 02 00 00                          JMP            ; goto L_0276F4
L_0274CE:
  0292: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
  02AC: af 00 20 00 00 00 01 df 08 00 00 02 fe 13 00 00 02 01 14 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2271(l[0], l[3])
  02CC: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 01 02 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[1], 5, 2)
  02F6: 68 00 c2 01 00 00                          JMP            ; goto L_0276F4
L_027538:
  02FC: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 64 00 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 100)
  031C: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 08 00 00 00 02 00 00 00 01 64 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 108) > 100) goto L_0275AC (else fallthrough; alternate target L_027582)
L_027582:
  0346: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 01 03 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[1], 5, 3)
L_0275AC:
  0370: 5b 00 3a 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_0275E6 (else fallthrough; alternate target L_0275BC)
L_0275BC:
  0380: af 00 24 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 02 14 00 00 01 0a 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[4], 10)
  03A4: 68 00 2a 00 00 00                          JMP            ; goto L_02760A
L_0275E6:
  03AA: af 00 24 00 00 00 01 f1 07 00 00 02 fe 13 00 00 02 01 14 00 00 01 02 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2033(l[0], l[3], 2)
L_02760A:
  03CE: 68 00 ea 00 00 00                          JMP            ; goto L_0276F4
L_027610:
  03D4: 5b 00 6c 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_02767C (else fallthrough; alternate target L_027620)
L_027620:
  03E4: af 00 56 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 04 14 00 00 02 02 14 00 00 01 0a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 08 00 00 00 02 00 00 00 02 05 14 00 00 01 00 00 00 00 01 00 00 00 00 0d 08 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2016, l[6], l[4], 10, GetProperty(l[0], 35), l[7], 0, 0)
  043A: 68 00 48 00 00 00                          JMP            ; goto L_0276BE
L_02767C:
  0440: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e9 07 00 00 02 04 14 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 08 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2025, l[6], l[3], 0, 0, 0, 0, 0)
L_0276BE:
  0482: 68 00 36 00 00 00                          JMP            ; goto L_0276F4
; --- embedded switch table: 4 records x 12 bytes ---
  0488: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_0276DA, flag=0, pad=0
  0494: dc 00 01 00 00 00 72 00 00 00 00 00  .dc_table value=1 (1), target=L_027742, flag=0, pad=0
  04A0: dc 00 02 00 00 00 dc 00 00 00 00 00  .dc_table value=2 (2), target=L_0277B8, flag=0, pad=0
  04AC: dc 00 03 00 00 00 b4 01 00 00 00 00  .dc_table value=3 (3), target=L_02789C, flag=0, pad=0
