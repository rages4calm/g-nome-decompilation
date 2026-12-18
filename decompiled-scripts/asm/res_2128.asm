; G-NOME script resource #2128 (script ordinal 623)
; script-image virtual address (relative): 0x00030504  size: 0xAE (174 bytes)
; file offset: 0x00049BB9   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 174/174

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 0)
  0026: 5b 00 88 00 00 00 16 00 00 00 02 01 14 00 00 01 ea 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 234) goto L_0305B2 (else fallthrough; alternate target L_030540)
L_030540:
  003C: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 e3 07 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 2019) goto L_03057C (else fallthrough; alternate target L_030556)
L_030556:
  0052: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 ce 06 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1742)
  0072: 68 00 3c 00 00 00                          JMP            ; goto L_0305B2
L_03057C:
  0078: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 e3 07 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 2019) goto L_0305B2 (else fallthrough; alternate target L_030592)
L_030592:
  008E: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 cf 06 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1743)
