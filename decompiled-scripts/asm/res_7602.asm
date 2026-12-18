; G-NOME script resource #7602 (script ordinal 1615)
; script-image virtual address (relative): 0x000A652A  size: 0xD6 (214 bytes)
; file offset: 0x000BFBDF   chunk: 6   fileIndex: 0
; instructions: 10  tables: 0  covered: 214/214

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 c7 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7623, 18, 0)
  0024: 5b 00 40 00 00 00 38 00 00 00 02 84 08 00 00 01 02 00 00 00 17 26 0f 00 00 00 02 84 08 00 00 01 01 00 00 00 17 1e 27 0f 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !((g[2180] == 2 || g[2180] == 1) && g[2430] == 1) goto L_0A658E (else fallthrough; alternate target L_0A6586)
L_0A6586:
  005C: 02 00                                      NOP            ; nop();
  005E: 68 00 48 00 00 00                          JMP            ; goto L_0A65D0
L_0A658E:
  0064: af 00 16 00 00 00 01 b5 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7605()
  007A: af 00 16 00 00 00 01 b8 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7608()
  0090: af 00 16 00 00 00 01 c0 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7616()
L_0A65D0:
  00A6: 5b 00 2c 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A65FC (else fallthrough; alternate target L_0A65E6)
L_0A65E6:
  00BC: af 00 16 00 00 00 01 c1 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7617()
L_0A65FC:
  00D2: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
