; G-NOME script resource #2192 (script ordinal 684)
; script-image virtual address (relative): 0x0003438A  size: 0x174 (372 bytes)
; file offset: 0x0004DA3F   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 372/372

  0000: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_0343DE (else fallthrough; alternate target L_0343B4)
L_0343B4:
  002A: af 00 12 00 00 00 04 fe 13 00 00 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 15
  003C: af 00 12 00 00 00 04 00 14 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 30
  004E: 68 00 2a 00 00 00                          JMP            ; goto L_034402
L_0343DE:
  0054: af 00 12 00 00 00 04 fe 13 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 30
  0066: af 00 12 00 00 00 04 00 14 00 00 01 2f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 47
L_034402:
  0078: af 00 12 00 00 00 04 cc 03 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[972] = 2
  008A: af 00 1a 00 00 00 01 63 08 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2147(g[973])
  00A4: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 2a 00 00 00 02 fe 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 42, l[0])
  00C8: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 02 00 14 00 00 02 fe 13 00 00 01 02 00 00 00 14 12 02 fe 13 00 00 01 0c 00 00 00 14 0f 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], 0, 0, l[2] + l[0] * 2, -(l[0] * 12))
  010A: af 00 16 00 00 00 01 c9 04 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  0120: af 00 1a 00 00 00 01 53 01 00 00 01 01 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_339(1)
  013A: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  0154: af 00 20 00 00 00 01 59 08 00 00 02 cd 03 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2137(g[973], 1)
