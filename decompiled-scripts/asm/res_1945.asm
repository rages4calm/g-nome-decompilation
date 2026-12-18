; G-NOME script resource #1945 (script ordinal 442)
; script-image virtual address (relative): 0x000223DC  size: 0x58 (88 bytes)
; file offset: 0x0003BA91   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 88/88

  0000: 5b 00 3e 00 00 00 1e 00 00 00 01 cc 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_1228(g[973])) goto L_02241A (else fallthrough; alternate target L_0223FA)
L_0223FA:
  001E: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  0038: 68 00 20 00 00 00                          JMP            ; goto L_022434
L_02241A:
  003E: af 00 1a 00 00 00 01 ca 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1226(g[973])
