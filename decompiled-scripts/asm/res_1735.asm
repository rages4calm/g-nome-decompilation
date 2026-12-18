; G-NOME script resource #1735 (script ordinal 350)
; script-image virtual address (relative): 0x0001E5EA  size: 0x58 (88 bytes)
; file offset: 0x00037C9F   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 88/88

  0000: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0020: 5b 00 38 00 00 00 1e 00 00 00 01 83 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(UpdateAnimTex(l[0])) goto L_01E642 (else fallthrough; alternate target L_01E628)
L_01E628:
  003E: af 00 1a 00 00 00 01 24 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(l[0])
