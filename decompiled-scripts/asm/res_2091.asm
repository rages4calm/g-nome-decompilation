; G-NOME script resource #2091 (script ordinal 586)
; script-image virtual address (relative): 0x0002E62A  size: 0x124 (292 bytes)
; file offset: 0x00047CDF   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 292/292

  0000: 5b 00 0a 01 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 04 01 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 260) goto L_02E734 (else fallthrough; alternate target L_02E654)
L_02E654:
  002A: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], 0)
  004A: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 05 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 5)
  0070: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02E6C4 (else fallthrough; alternate target L_02E6AA)
L_02E6AA:
  0080: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
L_02E6C4:
  009A: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 4)
  00C0: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02E714 (else fallthrough; alternate target L_02E6FA)
L_02E6FA:
  00D0: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
L_02E714:
  00EA: af 00 1a 00 00 00 01 22 00 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[0])
  0104: 68 00 20 00 00 00                          JMP            ; goto L_02E74E
L_02E734:
  010A: af 00 1a 00 00 00 01 24 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(l[0])
