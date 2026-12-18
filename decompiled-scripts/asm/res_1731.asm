; G-NOME script resource #1731 (script ordinal 346)
; script-image virtual address (relative): 0x0001E41E  size: 0xD2 (210 bytes)
; file offset: 0x00037AD3   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 210/210

  0000: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0020: af 00 1a 00 00 00 01 5d 07 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1885(l[0])
  003A: 5b 00 98 00 00 00 20 00 00 00 01 87 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(UpdateGroundCheck(l[0]))) goto L_01E4F0 (else fallthrough; alternate target L_01E478)
L_01E478:
  005A: af 00 26 00 00 00 04 00 14 00 00 01 99 00 00 00 01 01 00 00 00 01 05 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = RANDOM_RANGE(1, 5)
  0080: 5b 00 30 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_01E4CE (else fallthrough; alternate target L_01E4B4)
L_01E4B4:
  0096: af 00 1a 00 00 00 01 5e 07 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1886(l[0])
L_01E4CE:
  00B0: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
  00B8: af 00 1a 00 00 00 01 22 00 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[0])
