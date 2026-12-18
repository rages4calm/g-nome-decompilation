; G-NOME script resource #1786 (script ordinal 381)
; script-image virtual address (relative): 0x000200E2  size: 0x5E (94 bytes)
; file offset: 0x00039797   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 94/94

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_020140 (else fallthrough; alternate target L_02011C)
L_02011C:
  003A: af 00 24 00 00 00 01 74 01 00 00 02 00 14 00 00 01 2a 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[2], 42, l[1])
