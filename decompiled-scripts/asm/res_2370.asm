; G-NOME script resource #2370 (script ordinal 825)
; script-image virtual address (relative): 0x00043924  size: 0xE8 (232 bytes)
; file offset: 0x0005CFD9   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 232/232

  0000: 6d 00 0b 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=11, mode=0);
  0008: af 00 1a 00 00 00 01 d5 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(0)
  0022: 3c 00 00 00 00 00                          FADE_OUT       ; FADE_OUT(percent=0);
  0028: 75 00 5d 09 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(2397);
  0030: af 00 1a 00 00 00 01 da 01 00 00 01 53 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(2387)
  004A: af 00 1a 00 00 00 01 da 01 00 00 01 54 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(2388)
  0064: af 00 1a 00 00 00 01 da 01 00 00 01 55 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(2389)
  007E: af 00 1a 00 00 00 01 da 01 00 00 01 56 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(2390)
  0098: af 00 14 00 00 00 04 2e 07 00 00 01 44 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1838] = -68
  00AC: af 00 12 00 00 00 04 2f 07 00 00 01 98 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1839] = 152
  00BE: af 00 14 00 00 00 04 30 07 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1840] = -1
  00D2: af 00 16 00 00 00 01 48 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2376()
