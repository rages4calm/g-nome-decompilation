; G-NOME script resource #2514 (script ordinal 847)
; script-image virtual address (relative): 0x0004842E  size: 0x336 (822 bytes)
; file offset: 0x00061AE3   chunk: 2   fileIndex: 0
; instructions: 30  tables: 1  covered: 822/822
; embedded 0xdc table: 4 x 12 bytes at 0x00048734..0x00048764 (owner L_0485C6)

  0000: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(2512, g[1851], 0)
  002A: 5b 00 34 01 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_04858C (else fallthrough; alternate target L_048468)
L_048468:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2512, g[1851], 1)
  0064: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 02 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(2512, g[1851], 2)
  008E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(2512, g[1851], 3)
  00B8: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 04 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(2512, g[1851], 4)
  00E2: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 d0 09 00 00 02 3b 07 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(2512, g[1851], 5)
  010C: b4 00 00 14 00 00 01 00                    CHANGE_PALETTE ; CHANGE_PALETTE(l[2]);
  0114: af 00 2a 00 00 00 01 62 01 00 00 02 04 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetFogDepthColor(l[6], l[3], l[4], l[5])
  013E: af 00 20 00 00 00 01 5c 01 00 00 02 ff 13 00 00 01 01 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraBackdrop(l[1], 1)
L_04858C:
  015E: af 00 12 00 00 00 04 3c 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1852] = l[0]
  0170: 5b 00 28 00 00 00 16 00 00 00 02 45 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2117] == 0) goto L_0485C6 (else fallthrough; alternate target L_0485B4)
L_0485B4:
  0186: af 00 12 00 00 00 04 45 08 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2117] = 2
L_0485C6:
  0198: db 00 16 00 00 00 6e 01 00 00 9e 01 00 00 04 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x48734; default -> L_048764
L_0485DC:
  01AE: af 00 24 00 00 00 01 59 01 00 00 01 de 00 00 00 01 c6 00 00 00 01 94 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackgroundColor(222, 198, 148)
  01D2: 5b 00 2c 00 00 00 16 00 00 00 02 45 08 00 00 01 01 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2117] > 1) goto L_04862C (else fallthrough; alternate target L_048616)
L_048616:
  01E8: af 00 16 00 00 00 01 72 09 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2418()
L_04862C:
  01FE: 68 00 38 01 00 00                          JMP            ; goto L_048764
L_048632:
  0204: af 00 24 00 00 00 01 59 01 00 00 01 f8 00 00 00 01 ff 00 00 00 01 f9 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackgroundColor(248, 255, 249)
  0228: 5b 00 2c 00 00 00 16 00 00 00 02 45 08 00 00 01 01 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2117] > 1) goto L_048682 (else fallthrough; alternate target L_04866C)
L_04866C:
  023E: af 00 16 00 00 00 01 87 09 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2439()
L_048682:
  0254: 68 00 e2 00 00 00                          JMP            ; goto L_048764
L_048688:
  025A: af 00 24 00 00 00 01 59 01 00 00 01 2b 00 00 00 01 69 00 00 00 01 11 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackgroundColor(43, 105, 17)
  027E: 5b 00 2c 00 00 00 16 00 00 00 02 45 08 00 00 01 01 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2117] > 1) goto L_0486D8 (else fallthrough; alternate target L_0486C2)
L_0486C2:
  0294: af 00 16 00 00 00 01 9c 09 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2460()
L_0486D8:
  02AA: 68 00 8c 00 00 00                          JMP            ; goto L_048764
L_0486DE:
  02B0: af 00 24 00 00 00 01 59 01 00 00 01 3c 00 00 00 01 42 00 00 00 01 38 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackgroundColor(60, 66, 56)
  02D4: 5b 00 2c 00 00 00 16 00 00 00 02 45 08 00 00 01 01 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2117] > 1) goto L_04872E (else fallthrough; alternate target L_048718)
L_048718:
  02EA: af 00 16 00 00 00 01 b1 09 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2481()
L_04872E:
  0300: 68 00 36 00 00 00                          JMP            ; goto L_048764
; --- embedded switch table: 4 records x 12 bytes ---
  0306: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_04874A, flag=0, pad=0
  0312: dc 00 01 00 00 00 6c 00 00 00 00 00  .dc_table value=1 (1), target=L_0487AC, flag=0, pad=0
  031E: dc 00 02 00 00 00 c2 00 00 00 00 00  .dc_table value=2 (2), target=L_04880E, flag=0, pad=0
  032A: dc 00 03 00 00 00 18 01 00 00 00 00  .dc_table value=3 (3), target=L_048870, flag=0, pad=0
