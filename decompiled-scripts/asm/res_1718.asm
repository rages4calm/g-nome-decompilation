; G-NOME script resource #1718 (script ordinal 333)
; script-image virtual address (relative): 0x0001D8DA  size: 0x8E (142 bytes)
; file offset: 0x00036F8F   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 142/142

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_01D91A (else fallthrough; alternate target L_01D902)
L_01D902:
  0028: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
  003A: 68 00 30 00 00 00                          JMP            ; goto L_01D944
L_01D91A:
  0040: 5b 00 2a 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_01D944 (else fallthrough; alternate target L_01D930)
L_01D930:
  0056: af 00 14 00 00 00 04 01 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = -1
L_01D944:
  006A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 26 00 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 38, l[3])
