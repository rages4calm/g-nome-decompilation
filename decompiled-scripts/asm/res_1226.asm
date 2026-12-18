; G-NOME script resource #1226 (script ordinal 235)
; script-image virtual address (relative): 0x0001215C  size: 0x108 (264 bytes)
; file offset: 0x0002B811   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 264/264

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 47 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 71, 1)
  0024: af 00 20 00 00 00 01 cd 04 00 00 02 fe 13 00 00 02 1b 07 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1229(l[0], g[1819])
  0044: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  0064: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_0121EC (else fallthrough; alternate target L_0121EA)
L_0121EA:
  008E: 02 00                                      NOP            ; nop();
L_0121EC:
  0090: 5b 00 78 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_012264 (else fallthrough; alternate target L_012202)
L_012202:
  00A6: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_329(1)
  00C0: af 00 1a 00 00 00 01 53 01 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_339(0)
  00DA: 5b 00 2e 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 d7 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) == 215) goto L_012264 (else fallthrough; alternate target L_012260)
L_012260:
  0104: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
