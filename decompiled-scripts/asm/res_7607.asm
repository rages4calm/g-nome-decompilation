; G-NOME script resource #7607 (script ordinal 1620)
; script-image virtual address (relative): 0x000A6D0E  size: 0x8A (138 bytes)
; file offset: 0x000C03C3   chunk: 6   fileIndex: 0
; instructions: 11  tables: 0  covered: 138/138

  0000: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0008: 02 00                                      NOP            ; nop();
  000A: 5b 00 80 00 00 00 10 00 00 00 02 b4 08 00 00 00
        ; IF_EXPR  ; if !(g[2228]) goto L_0A6D98 (else fallthrough; alternate target L_0A6D28)
L_0A6D28:
  001A: 02 00                                      NOP            ; nop();
  001C: af 00 12 00 00 00 04 93 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2195] = 0
  002E: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  0032: af 00 2a 00 00 00 04 94 08 00 00 01 f6 01 00 00 01 12 00 00 00 01 e8 03 00 00 01 b6 1d 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2196] = DPEnumSessions(18, 1000, 7606)
  005C: 02 00                                      NOP            ; nop();
  005E: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  0062: af 00 16 00 00 00 01 b8 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7608()
  0078: c4 00 0c 00 00 00 b7 1d 00 00 b8 0b 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7607, a2=3000, arg4=0);
