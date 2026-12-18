; G-NOME script resource #2119 (script ordinal 614)
; script-image virtual address (relative): 0x0002FC2A  size: 0xD0 (208 bytes)
; file offset: 0x000492DF   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 208/208

  0000: 5b 00 c4 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 2d 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 45)) goto L_02FCEE (else fallthrough; alternate target L_02FC4E)
L_02FC4E:
  0024: af 00 20 00 00 00 01 5b 07 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1883(l[0], 0)
  0044: af 00 34 00 00 00 01 e3 08 00 00 02 fe 13 00 00 01 2c 01 00 00 01 64 00 00 00 01 64 00 00 00 01 02 00 00 00 01 00 00 00 00 0e 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2275(l[0], 300, 100, 100, 2, 0)
  0078: af 00 20 00 00 00 01 43 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2115(l[0], 0)
  0098: af 00 1a 00 00 00 01 e9 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2281(l[0])
  00B2: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00BE: 68 00 12 00 00 00                          JMP            ; goto L_02FCFA
L_02FCEE:
  00C4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
