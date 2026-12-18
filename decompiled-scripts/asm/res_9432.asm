; G-NOME script resource #9432 (script ordinal 2335)
; script-image virtual address (relative): 0x000F85CE  size: 0xA0 (160 bytes)
; file offset: 0x00111C83   chunk: 10   fileIndex: 0
; instructions: 5  tables: 0  covered: 160/160

  0000: af 00 20 00 00 00 01 6a 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5994(l[0], l[1])
  0020: 5b 00 80 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0F866E (else fallthrough; alternate target L_0F8604)
L_0F8604:
  0036: af 00 18 00 00 00 04 d2 09 00 00 02 4c 07 00 00 01 3c 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2514] = g[1868] + 60
  004E: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 da 24 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 9434)
  006E: af 00 32 00 00 00 01 99 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 ff 13 00 00 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], GetProperty(l[1], 113))
