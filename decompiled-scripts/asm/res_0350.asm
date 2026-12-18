; G-NOME script resource #350 (script ordinal 61)
; script-image virtual address (relative): 0x000037FA  size: 0x78 (120 bytes)
; file offset: 0x0001CEAF   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 120/120

  0000: 6d 00 04 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=4, mode=0);
  0008: af 00 14 00 00 00 04 c3 04 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1219] = -2
  001C: af 00 20 00 00 00 01 ce 00 00 00 01 5a 01 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(346, 8)
  003C: af 00 12 00 00 00 04 c4 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1220] = 0
  004E: 5b 00 2a 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_003872 (else fallthrough; alternate target L_003858)
L_003858:
  005E: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
