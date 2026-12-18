; G-NOME script resource #6280 (script ordinal 1434)
; script-image virtual address (relative): 0x0008124E  size: 0xA4 (164 bytes)
; file offset: 0x0009A903   chunk: 5   fileIndex: 0
; instructions: 8  tables: 0  covered: 164/164

  0000: 5b 00 3a 00 00 00 10 00 00 00 02 2d 08 00 00 00
        ; IF_EXPR  ; if !(g[2093]) goto L_081288 (else fallthrough; alternate target L_08125E)
L_08125E:
  0010: af 00 24 00 00 00 01 ce 00 00 00 01 9b 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6299, 18, 0)
  0034: 68 00 2a 00 00 00                          JMP            ; goto L_0812AC
L_081288:
  003A: af 00 24 00 00 00 01 ce 00 00 00 01 99 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6297, 18, 0)
L_0812AC:
  005E: af 00 16 00 00 00 01 8a 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6282()
  0074: af 00 16 00 00 00 01 8b 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6283()
  008A: af 00 16 00 00 00 01 98 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6296()
  00A0: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
