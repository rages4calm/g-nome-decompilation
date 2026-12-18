; G-NOME script resource #8357 (script ordinal 1809)
; script-image virtual address (relative): 0x000C2698  size: 0xBA (186 bytes)
; file offset: 0x000DBD4D   chunk: 7   fileIndex: 0
; instructions: 9  tables: 0  covered: 186/186

  0000: af 00 18 00 00 00 04 fe 13 00 00 02 19 08 00 00 01 01 00 00 00 1f 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2073] & 1
  0018: 02 00                                      NOP            ; nop();
  001A: 02 00                                      NOP            ; nop();
  001C: af 00 2a 00 00 00 01 c1 00 00 00 01 a5 21 00 00 01 a7 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8613, 8615, 0, 0)
  0046: af 00 24 00 00 00 01 a1 20 00 00 01 00 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8353(0, 1, 1)
  006A: 5b 00 3e 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0C2740 (else fallthrough; alternate target L_0C2718)
L_0C2718:
  0080: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
  0096: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
L_0C2740:
  00A8: af 00 12 00 00 00 04 68 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2152] = 0
