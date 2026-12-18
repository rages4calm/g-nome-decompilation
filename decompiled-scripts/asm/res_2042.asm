; G-NOME script resource #2042 (script ordinal 537)
; script-image virtual address (relative): 0x0002B2F6  size: 0x16E (366 bytes)
; file offset: 0x000449AB   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 366/366

  0000: af 00 1a 00 00 00 01 96 01 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_406(l[0])
  001A: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 36 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 01 00 00 00 02 00 00 00 0d 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 54, GetProperty(l[0], 115))
  0052: af 00 26 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 01 01 00 00 00 0f 0d 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, -1)
  0078: 5b 00 84 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 200) goto L_02B3F2 (else fallthrough; alternate target L_02B398)
L_02B398:
  00A2: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 80 00 00 00 01 88 13 00 00 02 15 07 00 00 12 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 128, 5000 + g[1813])
  00CC: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 b8 0b 00 00 02 15 07 00 00 12 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 3000 + g[1813])
  00F6: 68 00 5a 00 00 00                          JMP            ; goto L_02B446
L_02B3F2:
  00FC: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 20 4e 00 00 02 15 07 00 00 12 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 20000 + g[1813])
  0126: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 80 00 00 00 01 20 4e 00 00 02 15 07 00 00 12 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 128, 20000 + g[1813])
L_02B446:
  0150: af 00 1e 00 00 00 04 15 07 00 00 02 15 07 00 00 01 28 00 00 00 12 01 90 01 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[1813] = (g[1813] + 40) % 400
