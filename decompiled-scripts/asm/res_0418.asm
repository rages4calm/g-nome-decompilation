; G-NOME script resource #418 (script ordinal 127)
; script-image virtual address (relative): 0x0000760A  size: 0xA4 (164 bytes)
; file offset: 0x00020CBF   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 164/164

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 13 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 19)
  0026: 5b 00 54 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 0) goto L_007684 (else fallthrough; alternate target L_007646)
L_007646:
  003C: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 12 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, GetProperty(l[0], 18))
  0074: 68 00 30 00 00 00                          JMP            ; goto L_0076AE
L_007684:
  007A: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 02 00 14 00 00 02 ff 13 00 00 13 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, l[2] - l[1])
