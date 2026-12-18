; G-NOME script resource #5999 (script ordinal 1401)
; script-image virtual address (relative): 0x0007DDD0  size: 0xB6 (182 bytes)
; file offset: 0x00097485   chunk: 5   fileIndex: 0
; instructions: 11  tables: 0  covered: 182/182

  0000: 5b 00 1c 00 00 00 10 00 00 00 02 1a 08 00 00 00
        ; IF_EXPR  ; if !(g[2074]) goto L_07DDEC (else fallthrough; alternate target L_07DDE0)
L_07DDE0:
  0010: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_07DDEC:
  001C: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0036: af 00 12 00 00 00 04 21 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2081] = 1
  0048: af 00 16 00 00 00 01 73 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6003()
  005E: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
  0070: 5b 00 2c 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_07DE6C (else fallthrough; alternate target L_07DE50)
L_07DE50:
  0080: af 00 16 00 00 00 01 ec 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7404()
  0096: 68 00 20 00 00 00                          JMP            ; goto L_07DE86
L_07DE6C:
  009C: af 00 16 00 00 00 01 62 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7266()
  00B2: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
