; G-NOME script resource #2386 (script ordinal 841)
; script-image virtual address (relative): 0x0004440A  size: 0x16E (366 bytes)
; file offset: 0x0005DABF   chunk: 2   fileIndex: 0
; instructions: 15  tables: 0  covered: 366/366

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0024: 4d 00 59 09 00 00 00 00 fe 13 00 00 ff 13 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(2393, dest=[l[0], l[1]]);
  0034: 5b 00 66 00 00 00 4a 00 00 00 02 30 07 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 ff 13 00 00 02 32 07 00 00 19 1d 26 20 00 00 00 02 30 07 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 ff 13 00 00 02 32 07 00 00 1b 1d 1e 00
        ; IF_EXPR  ; if !(g[1840] == -1 && l[1] < g[1842] || g[1840] == 1 && l[1] > g[1842]) goto L_0444A4 (else fallthrough; alternate target L_044488)
L_044488:
  007E: af 00 16 00 00 00 01 4d 09 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2381()
  0094: 68 00 18 00 00 00                          JMP            ; goto L_0444B6
L_0444A4:
  009A: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_0444B6:
  00AC: 4d 00 57 09 00 00 00 00 fe 13 00 00 ff 13 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(2391, dest=[l[0], l[1]]);
  00BC: 5b 00 66 00 00 00 4a 00 00 00 02 30 07 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 ff 13 00 00 02 31 07 00 00 1b 1d 26 20 00 00 00 02 30 07 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 ff 13 00 00 02 31 07 00 00 19 1d 1e 00
        ; IF_EXPR  ; if !(g[1840] == -1 && l[1] > g[1841] || g[1840] == 1 && l[1] < g[1841]) goto L_04452C (else fallthrough; alternate target L_044510)
L_044510:
  0106: af 00 16 00 00 00 01 4c 09 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2380()
  011C: 68 00 18 00 00 00                          JMP            ; goto L_04453E
L_04452C:
  0122: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
L_04453E:
  0134: 5b 00 3a 00 00 00 1c 00 00 00 02 00 14 00 00 27 09 00 00 00 02 01 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[2] && l[3]) goto L_044578 (else fallthrough; alternate target L_04455A)
L_04455A:
  0150: 6d 00 0b 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=11, mode=0);
  0158: af 00 16 00 00 00 02 33 07 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[1843])
