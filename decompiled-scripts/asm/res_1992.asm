; G-NOME script resource #1992 (script ordinal 489)
; script-image virtual address (relative): 0x00024E08  size: 0xCE (206 bytes)
; file offset: 0x0003E4BD   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 206/206

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_024E34 (else fallthrough; alternate target L_024E32)
L_024E32:
  002A: a2 00                                      RETURN         ; halt / return
L_024E34:
  002C: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_024E78 (else fallthrough; alternate target L_024E58)
L_024E58:
  0050: af 00 1a 00 00 00 01 c9 07 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1993(0)
  006A: 68 00 64 00 00 00                          JMP            ; goto L_024ED6
L_024E78:
  0070: 5b 00 5e 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_024ED6 (else fallthrough; alternate target L_024E88)
L_024E88:
  0080: af 00 12 00 00 00 04 fe 13 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1811]
  0092: 5b 00 3c 00 00 00 22 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] != g[973]) goto L_024ED6 (else fallthrough; alternate target L_024EBC)
L_024EBC:
  00B4: af 00 1a 00 00 00 01 c9 07 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1993(l[0])
