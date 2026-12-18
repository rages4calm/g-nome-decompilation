; G-NOME script resource #1939 (script ordinal 436)
; script-image virtual address (relative): 0x000221DE  size: 0x30 (48 bytes)
; file offset: 0x0003B893   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 48/48

  0000: 5b 00 30 00 00 00 10 00 00 00 02 cf 03 00 00 00
        ; IF_EXPR  ; if !(g[975]) goto L_02220E (else fallthrough; alternate target L_0221EE)
L_0221EE:
  0010: af 00 20 00 00 00 01 44 01 00 00 02 cf 03 00 00 01 01 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(g[975], 1)
