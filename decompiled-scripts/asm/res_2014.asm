; G-NOME script resource #2014 (script ordinal 509)
; script-image virtual address (relative): 0x00026BD0  size: 0x166 (358 bytes)
; file offset: 0x00040285   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 358/358

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 29)
  0026: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1f 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 31)
  004C: 5b 00 8a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_026CA6 (else fallthrough; alternate target L_026C2C)
L_026C2C:
  005C: af 00 48 00 00 00 04 00 14 00 00 01 35 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 02 14 07 00 00 01 38 00 00 00 01 6a 00 00 00 01 6f 00 00 00 0d 05 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = MoveSubClumpToFace(l[0], l[3], l[1], 0, 1, g[1812], 56, 106, 111)
  00A4: af 00 20 00 00 00 01 1b 08 00 00 02 fe 13 00 00 02 00 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2075(l[0], l[2])
  00C4: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
  00D0: 68 00 8a 00 00 00                          JMP            ; goto L_026D2A
L_026CA6:
  00D6: 5b 00 84 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_026D2A (else fallthrough; alternate target L_026CB6)
L_026CB6:
  00E6: af 00 48 00 00 00 04 00 14 00 00 01 35 01 00 00 02 fe 13 00 00 02 02 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 02 14 07 00 00 01 38 00 00 00 01 6a 00 00 00 01 6f 00 00 00 0d 05 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = MoveSubClumpToFace(l[0], l[4], l[1], 0, 1, g[1812], 56, 106, 111)
  012E: af 00 20 00 00 00 01 1b 08 00 00 02 fe 13 00 00 02 00 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2075(l[0], l[2])
  014E: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
L_026D2A:
  015A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
