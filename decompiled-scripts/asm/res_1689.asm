; G-NOME script resource #1689 (script ordinal 304)
; script-image virtual address (relative): 0x0001B21C  size: 0x296 (662 bytes)
; file offset: 0x000348D1   chunk: 1   fileIndex: 0
; instructions: 22  tables: 1  covered: 662/662
; embedded 0xdc table: 4 x 12 bytes at 0x0001B44E..0x0001B47E (owner L_01B3D8)

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 53)
  004C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 54)
  0072: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3a 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 58)
  0098: af 00 20 00 00 00 04 04 14 00 00 01 93 06 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_1683(l[0])
  00B8: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 59)
  00DE: 5b 00 12 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_01B30C (else fallthrough; alternate target L_01B30A)
L_01B30A:
  00EE: 02 00                                      NOP            ; nop();
L_01B30C:
  00F0: 5b 00 90 00 00 00 16 00 00 00 02 04 14 00 00 01 07 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 7) goto L_01B39C (else fallthrough; alternate target L_01B322)
L_01B322:
  0106: 5b 00 2a 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01B34C (else fallthrough; alternate target L_01B332)
L_01B332:
  0116: af 00 1a 00 00 00 01 4b 17 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5963(l[0])
L_01B34C:
  0130: 5b 00 50 00 00 00 3a 00 00 00 02 f4 06 00 00 02 fe 13 00 00 17 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 08 00 00 00 02 00 00 00 02 cd 03 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[1780] == l[0] && GetProperty(l[0], 42) == g[973]) goto L_01B39C (else fallthrough; alternate target L_01B386)
L_01B386:
  016A: af 00 16 00 00 00 01 98 06 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1688()
L_01B39C:
  0180: af 00 24 00 00 00 01 59 07 00 00 02 fe 13 00 00 02 03 14 00 00 02 ff 13 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1881(l[0], l[5], l[1])
  01A4: 5b 00 be 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[1] == -1) goto L_01B47E (else fallthrough; alternate target L_01B3D8)
L_01B3D8:
  01BC: db 00 16 00 00 00 76 00 00 00 a6 00 00 00 04 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x1b44e; default -> L_01B47E
L_01B3EE:
  01D2: af 00 2a 00 00 00 01 9a 06 00 00 02 fe 13 00 00 02 01 14 00 00 01 01 00 00 00 02 02 14 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1690(l[0], l[3], 1, l[4])
  01FC: 68 00 66 00 00 00                          JMP            ; goto L_01B47E
L_01B41E:
  0202: af 00 2a 00 00 00 01 9a 06 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 02 02 14 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1690(l[0], l[3], 0, l[4])
  022C: 68 00 36 00 00 00                          JMP            ; goto L_01B47E
; --- embedded switch table: 4 records x 12 bytes ---
  0232: dc 00 2d 01 00 00 16 00 00 00 00 00  .dc_table value=301 (301), target=L_01B464, flag=0, pad=0
  023E: dc 00 2e 01 00 00 16 00 00 00 00 00  .dc_table value=302 (302), target=L_01B470, flag=0, pad=0
  024A: dc 00 2f 01 00 00 46 00 00 00 00 00  .dc_table value=303 (303), target=L_01B4AC, flag=0, pad=0
  0256: dc 00 30 01 00 00 46 00 00 00 00 00  .dc_table value=304 (304), target=L_01B4B8, flag=0, pad=0
L_01B47E:
  0262: af 00 1a 00 00 00 01 96 06 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1686(l[0])
  027C: af 00 1a 00 00 00 01 24 08 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(l[0])
