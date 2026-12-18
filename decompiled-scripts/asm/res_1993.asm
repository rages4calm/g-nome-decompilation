; G-NOME script resource #1993 (script ordinal 490)
; script-image virtual address (relative): 0x00024ED6  size: 0x128 (296 bytes)
; file offset: 0x0003E58B   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 296/296

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[973], 68)
  0026: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 fe 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, l[0])
  004A: 5b 00 5e 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_024F7E (else fallthrough; alternate target L_024F36)
L_024F36:
  0060: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 17 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 23, 0)
  0084: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 6f 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 111, 0)
L_024F7E:
  00A8: 5b 00 80 00 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != l[0]) goto L_024FFE (else fallthrough; alternate target L_024F94)
L_024F94:
  00BE: 5b 00 40 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_024FD4 (else fallthrough; alternate target L_024FA4)
L_024FA4:
  00CE: af 00 2a 00 00 00 01 4e 01 00 00 01 7a 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(122, 1, 1, 1)
  00F8: 68 00 30 00 00 00                          JMP            ; goto L_024FFE
L_024FD4:
  00FE: af 00 2a 00 00 00 01 4e 01 00 00 01 7b 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(123, 1, 1, 1)
