; G-NOME script resource #3849 (script ordinal 1022)
; script-image virtual address (relative): 0x0005EADC  size: 0x358 (856 bytes)
; file offset: 0x00078191   chunk: 3   fileIndex: 0
; instructions: 43  tables: 1  covered: 856/856
; embedded 0xdc table: 4 x 12 bytes at 0x0005ED18..0x0005ED48 (owner L_05ECA6)

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 14 00 00 00 04 03 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -1
  0026: af 00 14 00 00 00 04 04 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = -1
  003A: af 00 2c 00 00 00 04 02 14 00 00 01 99 00 00 00 01 01 00 00 00 02 6a 07 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = RANDOM_RANGE(1, g[1898]) - 1
  0066: 02 00                                      NOP            ; nop();
  0068: 02 00                                      NOP            ; nop();
L_05EB46:
  006A: e3 00 12 01 00 00 16 00 00 00 02 00 14 00 00 02 6a 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < g[1898]) goto L_05EC58 (else fallthrough; alternate target L_05EB5C)
L_05EB5C:
  0080: af 00 1e 00 00 00 04 01 14 00 00 02 02 14 00 00 02 00 14 00 00 12 02 6a 07 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[3] = (l[4] + l[2]) % g[1898]
  009E: 5b 00 30 00 00 00 1c 00 00 00 04 af 02 00 00 02 01 14 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[687] + (l[3])*4) == 0) goto L_05EBAA (else fallthrough; alternate target L_05EB96)
L_05EB96:
  00BA: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00C8: 68 00 ae 00 00 00                          JMP            ; goto L_05EC52
L_05EBAA:
  00CE: 5b 00 2a 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[1]) goto L_05EBD4 (else fallthrough; alternate target L_05EBC0)
L_05EBC0:
  00E4: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00F2: 68 00 84 00 00 00                          JMP            ; goto L_05EC52
L_05EBD4:
  00F8: 5b 00 70 00 00 00 2e 00 00 00 01 52 00 00 00 01 fa 0e 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(3834, l[3], 0) == 0) goto L_05EC44 (else fallthrough; alternate target L_05EC02)
L_05EC02:
  0126: af 00 12 00 00 00 04 03 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[3]
  0138: af 00 18 00 00 00 04 04 14 00 00 04 af 02 00 00 02 01 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(&g[687] + (l[3])*4)
  0150: af 00 12 00 00 00 04 00 14 00 00 02 6a 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = g[1898]
  0162: 68 00 14 00 00 00                          JMP            ; goto L_05EC52
L_05EC44:
  0168: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
L_05EC52:
  0176: 68 00 f4 fe ff ff                          JMP            ; goto L_05EB46
L_05EC58:
  017C: 5b 00 26 00 00 00 18 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[6] == -1) goto L_05EC7E (else fallthrough; alternate target L_05EC70)
L_05EC70:
  0194: 02 00                                      NOP            ; nop();
  0196: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05EC7E:
  01A2: af 00 18 00 00 00 04 07 14 00 00 04 56 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[9] = *(uint32_t*)(&g[1878] + (l[0])*4)
  01BA: 5b 00 90 01 00 00 10 00 00 00 02 07 14 00 00 00
        ; IF_EXPR  ; if !(l[9]) goto L_05EE26 (else fallthrough; alternate target L_05ECA6)
L_05ECA6:
  01CA: db 00 2a 00 00 00 72 00 00 00 a2 00 00 00 04 00 01 17 01 00 00 02 07 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x5ed18; default -> L_05ED48
L_05ECD0:
  01F4: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  0206: 68 00 66 00 00 00                          JMP            ; goto L_05ED48
L_05ECE8:
  020C: af 00 12 00 00 00 04 06 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 1
  021E: 68 00 4e 00 00 00                          JMP            ; goto L_05ED48
L_05ED00:
  0224: af 00 12 00 00 00 04 06 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 2
  0236: 68 00 36 00 00 00                          JMP            ; goto L_05ED48
; --- embedded switch table: 4 records x 12 bytes ---
  023C: dc 00 27 02 00 00 2a 00 00 00 00 00  .dc_table value=551 (551), target=L_05ED42, flag=0, pad=0
  0248: dc 00 28 02 00 00 42 00 00 00 00 00  .dc_table value=552 (552), target=L_05ED66, flag=0, pad=0
  0254: dc 00 29 02 00 00 5a 00 00 00 00 00  .dc_table value=553 (553), target=L_05ED8A, flag=0, pad=0
  0260: dc 00 26 02 00 00 5a 00 00 00 00 00  .dc_table value=550 (550), target=L_05ED96, flag=0, pad=0
L_05ED48:
  026C: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 04 14 00 00 02 03 14 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[6], l[5], 0)
  0296: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 06 14 00 00 02 03 14 00 00 01 01 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[8], l[5], 1)
  02C0: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 02 fe 13 00 00 02 03 14 00 00 01 02 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, l[0], l[5], 2)
  02EA: af 00 14 00 00 00 04 4d 07 00 00 02 06 14 00 00 06 23 00 00
        ; EVAL_EXPR  ; eval: (*(uint32_t*)(((uint8_t*)&g[1869] + l[8]*4)))++
  02FE: 02 00                                      NOP            ; nop();
  0300: af 00 24 00 00 00 01 ed 09 00 00 02 07 14 00 00 02 04 14 00 00 01 00 00 00 00 0e 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2541(l[9], l[6], 0)
  0324: af 00 20 00 00 00 01 44 01 00 00 02 07 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[9], 0)
  0344: 68 00 08 00 00 00                          JMP            ; goto L_05EE28
L_05EE26:
  034A: 02 00                                      NOP            ; nop();
L_05EE28:
  034C: a1 00 0c 00 00 00 02 07 14 00 00 00        RETURN_EXPR    ; return expr: l[9]
