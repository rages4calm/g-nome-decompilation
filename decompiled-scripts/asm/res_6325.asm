; G-NOME script resource #6325 (script ordinal 1452)
; script-image virtual address (relative): 0x00083E02  size: 0x146 (326 bytes)
; file offset: 0x0009D4B7   chunk: 5   fileIndex: 0
; instructions: 10  tables: 0  covered: 326/326

  0000: 5b 00 5a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_083E5C (else fallthrough; alternate target L_083E12)
L_083E12:
  0010: af 00 24 00 00 00 01 ce 00 00 00 01 e8 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6376, 18, 0)
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 ea 18 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6378, 8)
  0054: 68 00 4a 00 00 00                          JMP            ; goto L_083EA0
L_083E5C:
  005A: af 00 24 00 00 00 01 ce 00 00 00 01 ea 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6378, 18, 0)
  007E: af 00 20 00 00 00 01 ce 00 00 00 01 e8 18 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6376, 8)
L_083EA0:
  009E: 10 00 00 00 00 00 ba 18 00 00 00 00 00 00 00 00 00 00 81 00 00 00 30 00 00 00 98 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6330, 0, array=[0, 129, 48, 152]);
  00C4: 0e 00 00 00 00 00 81 00 00 00 30 00 00 00 98 00 00 00 b6 18 00 00 00 00 00 00 b8 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0, 129, 48, 152], 6326, 0, 6328, 0);
  00F2: 10 00 00 00 00 00 bb 18 00 00 00 00 00 00 35 00 00 00 81 00 00 00 66 00 00 00 98 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6331, 0, array=[53, 129, 102, 152]);
  0118: 0e 00 35 00 00 00 81 00 00 00 66 00 00 00 98 00 00 00 b7 18 00 00 00 00 00 00 b8 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[53, 129, 102, 152], 6327, 0, 6328, 0);
