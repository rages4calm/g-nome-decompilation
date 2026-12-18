; G-NOME script resource #978 (script ordinal 211)
; script-image virtual address (relative): 0x00010004  size: 0xF8 (248 bytes)
; file offset: 0x000296B9   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 248/248

  0000: 5b 00 e2 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0100E6 (else fallthrough; alternate target L_010014)
L_010014:
  0010: af 00 1a 00 00 00 01 d4 03 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_980(g[973])
  002A: af 00 2a 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 07 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 7, 0, 1)
  0054: af 00 2e 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 12, l[0], l[1], 0)
  0082: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 02 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[4], 4)
  00AC: 71 00 d0 03 00 00 03 14 00 00 00 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(976, l[5]);
  00B8: af 00 24 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 18, 0)
  00DC: 68 00 1c 00 00 00                          JMP            ; goto L_0100FC
L_0100E6:
  00E2: af 00 16 00 00 00 01 d3 03 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_979()
