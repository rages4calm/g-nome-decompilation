; G-NOME script resource #6330 (script ordinal 1457)
; script-image virtual address (relative): 0x0008410E  size: 0x84 (132 bytes)
; file offset: 0x0009D7C3   chunk: 5   fileIndex: 0
; instructions: 6  tables: 0  covered: 132/132

  0000: 5b 00 84 00 00 00 12 00 00 00 02 1e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2078])) goto L_084192 (else fallthrough; alternate target L_084120)
L_084120:
  0012: af 00 12 00 00 00 04 1e 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2078] = 1
  0024: e4 00 1e 08 00 00 de 84 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2078], key="Joystick" /* STR 0x84de = key4+0x4de */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  0034: af 00 20 00 00 00 01 e5 01 00 00 02 1e 08 00 00 02 d1 03 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(g[2078], g[977])
  0054: af 00 1a 00 00 00 01 b5 18 00 00 02 1e 08 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6325(g[2078])
  006E: af 00 16 00 00 00 01 9f 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8351()
