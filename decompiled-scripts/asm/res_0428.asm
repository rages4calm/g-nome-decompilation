; G-NOME script resource #428 (script ordinal 136)
; script-image virtual address (relative): 0x00008A58  size: 0x120 (288 bytes)
; file offset: 0x0002210D   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 288/288

  0000: 5b 00 20 01 00 00 7c 00 00 00 02 ff 13 00 00 01 f4 01 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 3a 02 00 00 17 1e 26 20 00 00 00 02 ff 13 00 00 01 26 02 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 01 3a 02 00 00 19 1d 1e 26 31 00 00 00 02 ff 13 00 00 01 c8 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 01 0e 01 00 00 18 1d 27 0f 00 00 00 02 ff 13 00 00 01 04 01 00 00 1c 1d 1e 00
        ; IF_EXPR  ; if !(l[1] == 500 || l[1] == 570 || l[1] >= 550 && l[1] < 570 || l[1] >= 200 && l[1] <= 270 && l[1] != 260) goto L_008B78 (else fallthrough; alternate target L_008AD4)
L_008AD4:
  007C: 5b 00 72 00 00 00 5a 00 00 00 02 ff 13 00 00 01 fb 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 fc 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 fa 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 ed 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 ec 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[1] == 251 || l[1] == 252 || l[1] == 250 || l[1] == 237 || l[1] == 236) goto L_008B46 (else fallthrough; alternate target L_008B2E)
L_008B2E:
  00D6: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  00E8: 68 00 18 00 00 00                          JMP            ; goto L_008B58
L_008B46:
  00EE: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_008B58:
  0100: af 00 20 00 00 00 01 b0 01 00 00 02 fe 13 00 00 02 00 14 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_432(l[0], l[2])
