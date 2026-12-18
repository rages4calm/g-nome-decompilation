; G-NOME script resource #2359 (script ordinal 814)
; script-image virtual address (relative): 0x0004305E  size: 0x92 (146 bytes)
; file offset: 0x0005C713   chunk: 2   fileIndex: 0
; instructions: 5  tables: 0  covered: 146/146

  0000: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 04 01 14 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[1], &l[2], &l[3])
  002A: 5b 00 5c 00 00 00 4a 00 00 00 02 ff 13 00 00 02 29 07 00 00 1b 26 0f 00 00 00 02 01 14 00 00 02 2b 07 00 00 1b 1e 26 0f 00 00 00 02 ff 13 00 00 02 2a 07 00 00 19 1e 26 0f 00 00 00 02 01 14 00 00 02 2c 07 00 00 19 1e 00 00
        ; IF_EXPR  ; if !(l[1] > g[1833] || l[3] > g[1835] || l[1] < g[1834] || l[3] < g[1836]) goto L_0430E4 (else fallthrough; alternate target L_0430D2)
L_0430D2:
  0074: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0080: 68 00 12 00 00 00                          JMP            ; goto L_0430F0
L_0430E4:
  0086: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
