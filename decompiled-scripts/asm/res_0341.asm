; G-NOME script resource #341 (script ordinal 55)
; script-image virtual address (relative): 0x00003314  size: 0x90 (144 bytes)
; file offset: 0x0001C9C9   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 144/144

  0000: af 00 14 00 00 00 04 b8 04 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1208] = -1
  0014: af 00 12 00 00 00 04 b9 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1209] = 0
  0026: af 00 12 00 00 00 04 ba 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1210] = 0
  0038: af 00 12 00 00 00 04 bb 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1211] = 0
  004A: af 00 14 00 00 00 04 bc 04 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1212] = -1
  005E: 6d 00 03 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=3, mode=0);
  0066: 5b 00 2a 00 00 00 10 00 00 00 02 bd 04 00 00 00
        ; IF_EXPR  ; if !(g[1213]) goto L_0033A4 (else fallthrough; alternate target L_00338A)
L_00338A:
  0076: df 00 bd 04 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[1213]);
  007E: af 00 12 00 00 00 04 bd 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1213] = 0
