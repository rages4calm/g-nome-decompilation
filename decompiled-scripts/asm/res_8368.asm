; G-NOME script resource #8368 (script ordinal 1820)
; script-image virtual address (relative): 0x000C2BA8  size: 0x50 (80 bytes)
; file offset: 0x000DC25D   chunk: 7   fileIndex: 0
; instructions: 3  tables: 0  covered: 80/80

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 a1 20 00 00 01 03 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_8353(3, 1, 0)
  002A: 5b 00 26 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0C2BF8 (else fallthrough; alternate target L_0C2BE2)
L_0C2BE2:
  003A: af 00 16 00 00 00 01 78 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8312()
