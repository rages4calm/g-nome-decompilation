; G-NOME script resource #2151 (script ordinal 646)
; script-image virtual address (relative): 0x0003231A  size: 0x9E (158 bytes)
; file offset: 0x0004B9CF   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 158/158

  0000: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 3)) goto L_03235E (else fallthrough; alternate target L_03233E)
L_03233E:
  0024: af 00 1a 00 00 00 01 6a 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2154(l[0])
  003E: 68 00 20 00 00 00                          JMP            ; goto L_032378
L_03235E:
  0044: af 00 1a 00 00 00 01 69 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2153(l[0])
L_032378:
  005E: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  007E: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
