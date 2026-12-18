; G-NOME script resource #1655 (script ordinal 270)
; script-image virtual address (relative): 0x0001709E  size: 0xB8 (184 bytes)
; file offset: 0x00030753   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 184/184

  0000: af 00 20 00 00 00 04 01 14 00 00 01 19 00 00 00 02 fe 13 00 00 0d 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = COPY_RESOURCE(l[0])
  0020: 5b 00 98 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_017156 (else fallthrough; alternate target L_0170CE)
L_0170CE:
  0030: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 01 14 00 00 01 03 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[3], 3)
  0056: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[3], 1)
  007C: af 00 1a 00 00 00 01 22 00 00 00 02 01 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[3])
  0096: af 00 1a 00 00 00 01 da 01 00 00 02 ff 13 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(l[1])
  00B0: 75 00 00 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[2]);
