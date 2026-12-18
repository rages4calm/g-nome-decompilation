; G-NOME script resource #8099 (script ordinal 1724)
; script-image virtual address (relative): 0x000B97DA  size: 0x42 (66 bytes)
; file offset: 0x000D2E8F   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 66/66

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 12 00 00 00 04 61 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2401] = 0
  001A: af 00 16 00 00 00 01 a8 1f 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8104()
  0030: c4 00 0e 00 00 00 a8 1f 00 00 42 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=14, a1=8104, a2=66, arg4=1);
