; G-NOME script resource #1733 (script ordinal 348)
; script-image virtual address (relative): 0x0001E54A  size: 0x62 (98 bytes)
; file offset: 0x00037BFF   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 98/98

  0000: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0020: 5b 00 42 00 00 00 20 00 00 00 01 87 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(UpdateGroundCheck(l[0]))) goto L_01E5AC (else fallthrough; alternate target L_01E58A)
L_01E58A:
  0040: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
  0048: af 00 1a 00 00 00 01 22 00 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[0])
