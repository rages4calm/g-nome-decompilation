; G-NOME script resource #2196 (script ordinal 688)
; script-image virtual address (relative): 0x00034760  size: 0xC8 (200 bytes)
; file offset: 0x0004DE15   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 200/200

  0000: 5b 00 32 00 00 00 30 00 00 00 02 fe 13 00 00 10 26 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 01 00 00 00 02 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || GetProperty(l[0], 133)) goto L_034792 (else fallthrough; alternate target L_034790)
L_034790:
  0030: a2 00                                      RETURN         ; halt / return
L_034792:
  0032: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, 1)
  0056: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2c 00 00 00 01 32 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 44, 50)
  007A: af 00 2e 00 00 00 01 c8 06 00 00 02 fe 13 00 00 01 1a 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1736(l[0], GetUpdateScript(l[0]))
  00A8: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 97 08 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 2199)
