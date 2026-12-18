; G-NOME script resource #985 (script ordinal 218)
; script-image virtual address (relative): 0x00010514  size: 0x134 (308 bytes)
; file offset: 0x00029BC9   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 308/308

  0000: 5b 00 1a 01 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01062E (else fallthrough; alternate target L_010524)
L_010524:
  0010: af 00 20 00 00 00 04 00 14 00 00 01 d6 03 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_982(l[1])
  0030: 5b 00 ea 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01062E (else fallthrough; alternate target L_010554)
L_010554:
  0040: af 00 20 00 00 00 04 01 14 00 00 01 05 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2053(l[0])
  0060: af 00 1a 00 00 00 01 4e 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RadarClear(l[2])
  007A: af 00 84 00 00 00 01 4f 01 00 00 02 fe 13 00 00 02 00 14 00 00 02 18 07 00 00 02 01 14 00 00 01 65 00 00 00 01 71 00 00 00 01 4d 00 00 00 02 13 07 00 00 01 0a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 c8 00 00 00 1a 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 04 00 00 00 02 00 00 00 04 d1 04 00 00 02 d6 04 00 00 03 0d 04 00 00 00 0c 00 00 00 00 00
        ; EVAL_EXPR  ; eval: RadarDraw(l[0], l[2], g[1816], l[3], 101, 113, 77, g[1811], 10, GetProperty(l[0], 0) >= 200, GetProperty(l[0], 24), *(uint32_t*)(&g[1233] + (g[1238])*4))
  00FE: af 00 1a 00 00 00 01 ae 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteDraw(l[2])
  0118: a2 00                                      RETURN         ; halt / return
L_01062E:
  011A: af 00 1a 00 00 00 01 db 03 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_987(l[1])
