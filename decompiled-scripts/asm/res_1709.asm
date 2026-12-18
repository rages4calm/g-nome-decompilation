; G-NOME script resource #1709 (script ordinal 324)
; script-image virtual address (relative): 0x0001C596  size: 0x45E (1118 bytes)
; file offset: 0x00035C4B   chunk: 1   fileIndex: 0
; instructions: 33  tables: 1  covered: 1118/1118
; embedded 0xdc table: 2 x 12 bytes at 0x0001C83E..0x0001C856 (owner L_01C7CC)

  0000: af 00 26 00 00 00 04 01 14 00 00 01 ac 06 00 00 02 fe 13 00 00 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_1708(l[0], l[2])
  0026: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 00 14 00 00 01 34 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[2], 52)
  004C: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 00 14 00 00 01 33 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[2], 51)
  0072: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
  0084: af 00 26 00 00 00 04 02 14 00 00 01 0a 08 00 00 02 fe 13 00 00 02 02 14 00 00 0f 0e 0c 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2058(l[0], -(l[4]))
  00AA: af 00 18 00 00 00 04 01 14 00 00 02 01 14 00 00 02 03 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] - l[5]
  00C2: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_01C698 (else fallthrough; alternate target L_01C66E)
L_01C66E:
  00D8: af 00 18 00 00 00 04 03 14 00 00 02 03 14 00 00 02 01 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[5] + l[3]
  00F0: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_01C698:
  0102: af 00 20 00 00 00 04 05 14 00 00 01 93 06 00 00 02 00 14 00 00 0e 0c 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_1683(l[2])
  0122: 5b 00 5a 00 00 00 16 00 00 00 02 05 14 00 00 01 19 00 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == 25) goto L_01C712 (else fallthrough; alternate target L_01C6CE)
L_01C6CE:
  0138: af 00 38 00 00 00 04 04 14 00 00 01 af 06 00 00 02 fe 13 00 00 01 17 01 00 00 02 00 14 00 00 01 2a 00 00 00 0d 0c 00 00 00 02 00 00 00 0e 0c 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_1711(l[0], GetProperty(l[2], 42))
  0170: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
L_01C712:
  017C: 5b 00 5a 00 00 00 16 00 00 00 02 05 14 00 00 01 1a 00 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == 26) goto L_01C76C (else fallthrough; alternate target L_01C728)
L_01C728:
  0192: af 00 38 00 00 00 04 04 14 00 00 01 b3 06 00 00 02 fe 13 00 00 01 17 01 00 00 02 00 14 00 00 01 2a 00 00 00 0d 0c 00 00 00 02 00 00 00 0e 0c 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_1715(l[0], GetProperty(l[2], 42))
  01CA: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
L_01C76C:
  01D6: 5b 00 ea 00 00 00 1a 00 00 00 01 89 08 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2185()) goto L_01C856 (else fallthrough; alternate target L_01C786)
L_01C786:
  01F0: 5b 00 d0 00 00 00 46 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 26 2e 00 00 00 02 22 07 00 00 10 27 22 00 00 00 02 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 0c 00 00 00 02 00 00 00 17 1d 1e 00
        ; IF_EXPR  ; if !(l[0] == g[973] || !(g[1826]) && l[0] == GetProperty(g[973], 126)) goto L_01C856 (else fallthrough; alternate target L_01C7CC)
L_01C7CC:
  0236: db 00 2a 00 00 00 72 00 00 00 8a 00 00 00 02 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 0c 00 00 00 02 00 00 00 00 00
        ; SWITCH_EXPR  ; switch, 2 cases; table @0x1c83e; default -> L_01C856
L_01C7F6:
  0260: af 00 22 00 00 00 01 c8 00 00 00 01 03 00 00 00 0f 01 03 00 00 00 0f 0d 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SCREEN_SHAKE(-3, -3)
  0282: af 00 20 00 00 00 01 c8 00 00 00 01 08 00 00 00 01 08 00 00 00 0d 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SCREEN_SHAKE(8, 8)
  02A2: 68 00 1e 00 00 00                          JMP            ; goto L_01C856
; --- embedded switch table: 2 records x 12 bytes ---
  02A8: dc 00 2e 01 00 00 2a 00 00 00 00 00  .dc_table value=302 (302), target=L_01C868, flag=0, pad=0
  02B4: dc 00 2d 01 00 00 2a 00 00 00 00 00  .dc_table value=301 (301), target=L_01C874, flag=0, pad=0
L_01C856:
  02C0: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 00 14 00 00 01 2a 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[2], 42)
  02E6: 5b 00 36 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_01C8B2 (else fallthrough; alternate target L_01C88C)
L_01C88C:
  02F6: af 00 26 00 00 00 04 09 14 00 00 01 17 01 00 00 02 08 14 00 00 01 4d 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = GetProperty(l[10], 77)
L_01C8B2:
  031C: af 00 3a 00 00 00 04 04 14 00 00 01 f3 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 02 03 14 00 00 02 09 14 00 00 01 00 00 00 00 0e 0c 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2291(l[0], l[1], l[3], l[5], l[11], 0)
  0356: 5b 00 fc 00 00 00 18 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[6] != -1) goto L_01C9E8 (else fallthrough; alternate target L_01C904)
L_01C904:
  036E: af 00 20 00 00 00 01 ae 06 00 00 02 fe 13 00 00 02 01 14 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1710(l[0], l[3])
  038E: af 00 20 00 00 00 02 db 03 00 00 02 fe 13 00 00 02 08 14 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[987], l[0], l[10])
  03AE: 5b 00 a4 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_01C9E8 (else fallthrough; alternate target L_01C95A)
L_01C95A:
  03C4: 5b 00 8e 00 00 00 64 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 0c 00 00 00 02 00 00 00 01 05 00 00 00 19 27 15 00 00 00 02 4c 07 00 00 01 0a 00 00 00 16 01 00 00 00 00 17 1d 27 22 00 00 00 01 1c 09 00 00 02 fe 13 00 00 01 0a 00 00 00 0e 0c 00 00 00 02 00 00 00 01 50 00 00 00 1b 1d 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 97) < 5 && g[1868] % 10 == 0 && script_2332(l[0], 10) > 80) goto L_01C9E8 (else fallthrough; alternate target L_01C9BE)
L_01C9BE:
  0428: af 00 2a 00 00 00 01 4e 01 00 00 01 7f 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(127, 0, 1, 0)
L_01C9E8:
  0452: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
