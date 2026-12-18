; G-NOME script resource #9315 (script ordinal 2241)
; script-image virtual address (relative): 0x000EEED6  size: 0xD6 (214 bytes)
; file offset: 0x0010858B   chunk: 9   fileIndex: 0
; instructions: 10  tables: 0  covered: 214/214

  0000: 5b 00 28 00 00 00 10 00 00 00 02 1b 08 00 00 00
        ; IF_EXPR  ; if !(g[2075]) goto L_0EEEFE (else fallthrough; alternate target L_0EEEE6)
L_0EEEE6:
  0010: af 00 12 00 00 00 04 c7 09 00 00 01 62 24 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2503] = 9314
  0022: 68 00 18 00 00 00                          JMP            ; goto L_0EEF10
L_0EEEFE:
  0028: af 00 12 00 00 00 04 c7 09 00 00 01 61 24 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2503] = 9313
L_0EEF10:
  003A: af 00 12 00 00 00 04 b7 04 00 00 02 c7 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1207] = g[2503]
  004C: af 00 1a 00 00 00 01 fe 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(1)
  0066: af 00 1a 00 00 00 01 d1 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2513(1)
  0080: af 00 24 00 00 00 01 e1 09 00 00 01 20 00 00 00 01 6c 24 00 00 02 c8 09 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2529(32, 9324, g[2504])
  00A4: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  00B6: af 00 20 00 00 00 01 e0 09 00 00 02 00 14 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[2], l[1])
