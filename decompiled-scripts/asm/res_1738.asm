; G-NOME script resource #1738 (script ordinal 353)
; script-image virtual address (relative): 0x0001E956  size: 0xCA (202 bytes)
; file offset: 0x0003800B   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 202/202

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 29 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 41)
  0026: 5b 00 7a 00 00 00 16 00 00 00 02 00 14 00 00 01 32 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[2] > 50) goto L_01E9F6 (else fallthrough; alternate target L_01E992)
L_01E992:
  003C: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  005C: af 00 1a 00 00 00 01 84 01 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdateAnimTexCycle(l[0])
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 29 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 41, 0)
  009A: 68 00 30 00 00 00                          JMP            ; goto L_01EA20
L_01E9F6:
  00A0: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 29 00 00 00 02 00 14 00 00 02 ff 13 00 00 12 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 41, l[2] + l[1])
