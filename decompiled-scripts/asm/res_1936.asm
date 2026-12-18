; G-NOME script resource #1936 (script ordinal 433)
; script-image virtual address (relative): 0x00021F4E  size: 0x16C (364 bytes)
; file offset: 0x0003B603   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 364/364

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 4e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 78)
  0026: 5b 00 de 00 00 00 34 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 64 00 00 00 1a 27 09 00 00 00 02 fe 13 00 00 1d 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) >= 100 && l[0]) goto L_022052 (else fallthrough; alternate target L_021FA8)
L_021FA8:
  005A: af 00 38 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 71 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 01 00 00 00 02 00 00 00 0d 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 113, GetProperty(l[0], 113))
  0092: af 00 2a 00 00 00 01 4e 01 00 00 01 4f 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(79, 0, 0, 1)
  00BC: 5b 00 42 00 00 00 10 00 00 00 02 e0 03 00 00 00
        ; IF_EXPR  ; if !(g[992]) goto L_02204C (else fallthrough; alternate target L_02201A)
L_02201A:
  00CC: af 00 32 00 00 00 02 e0 03 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 01 00 00 00 02 00 00 00 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[992], g[973], GetProperty(g[973], 113))
L_02204C:
  00FE: 68 00 4e 00 00 00                          JMP            ; goto L_02209A
L_022052:
  0104: 5b 00 48 00 00 00 1e 00 00 00 01 96 01 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_406(g[973])) goto L_02209A (else fallthrough; alternate target L_022070)
L_022070:
  0122: af 00 2a 00 00 00 01 4e 01 00 00 01 4f 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(79, 0, 0, 1)
L_02209A:
  014C: af 00 20 00 00 00 01 6a 03 00 00 02 cd 03 00 00 01 1a 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(g[973], 26)
