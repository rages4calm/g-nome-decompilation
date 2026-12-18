; G-NOME script resource #6004 (script ordinal 1406)
; script-image virtual address (relative): 0x0007E6FA  size: 0x122 (290 bytes)
; file offset: 0x00097DAF   chunk: 5   fileIndex: 0
; instructions: 13  tables: 0  covered: 290/290

  0000: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_07E726 (else fallthrough; alternate target L_07E710)
L_07E710:
  0016: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_07E726:
  002C: af 00 12 00 00 00 04 21 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2081] = 0
  003E: af 00 1a 00 00 00 01 eb 01 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(1)
  0058: 5b 00 42 00 00 00 16 00 00 00 02 cd 03 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[973] != 0) goto L_07E794 (else fallthrough; alternate target L_07E768)
L_07E768:
  006E: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 0)
  0094: 68 00 18 00 00 00                          JMP            ; goto L_07E7A6
L_07E794:
  009A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_07E7A6:
  00AC: 5b 00 6e 00 00 00 16 00 00 00 02 fe 13 00 00 01 d7 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != 215) goto L_07E814 (else fallthrough; alternate target L_07E7BC)
L_07E7BC:
  00C2: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  00C6: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  00EC: 0e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
L_07E814:
  011A: df 00 9e 21 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8606);
