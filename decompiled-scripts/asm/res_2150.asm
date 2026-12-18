; G-NOME script resource #2150 (script ordinal 645)
; script-image virtual address (relative): 0x00032238  size: 0xE2 (226 bytes)
; file offset: 0x0004B8ED   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 226/226

  0000: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 07 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 7)) goto L_03227C (else fallthrough; alternate target L_03225C)
L_03225C:
  0024: af 00 1a 00 00 00 01 65 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2149(l[0])
  003E: 68 00 64 00 00 00                          JMP            ; goto L_0322DA
L_03227C:
  0044: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 4)) goto L_0322C0 (else fallthrough; alternate target L_0322A0)
L_0322A0:
  0068: af 00 1a 00 00 00 01 64 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2148(l[0])
  0082: 68 00 20 00 00 00                          JMP            ; goto L_0322DA
L_0322C0:
  0088: af 00 1a 00 00 00 01 63 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2147(l[0])
L_0322DA:
  00A2: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  00C2: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
