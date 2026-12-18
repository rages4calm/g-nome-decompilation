; G-NOME script resource #9 (script ordinal 9)
; script-image virtual address (relative): 0x000018C2  size: 0x9E (158 bytes)
; file offset: 0x0001AF77   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 158/158

  0000: 6b 00 1b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 0);
  0012: 6b 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 0);
  0024: df 00 cc 20 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8396);
  002C: af 00 12 00 00 00 04 d4 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[980] = 0
  003E: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  0046: af 00 16 00 00 00 01 e0 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DSInitWavePlay()
  005C: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
  0062: 5b 00 3c 00 00 00 10 00 00 00 02 0a 03 00 00 00
        ; IF_EXPR  ; if !(g[778]) goto L_001960 (else fallthrough; alternate target L_001934)
L_001934:
  0072: af 00 1a 00 00 00 02 0a 03 00 00 02 0b 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[778], g[779])
  008C: af 00 12 00 00 00 04 0a 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[778] = 0
