; G-NOME script resource #381 (script ordinal 92)
; script-image virtual address (relative): 0x00004A6A  size: 0x108 (264 bytes)
; file offset: 0x0001E11F   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 264/264

  0000: 5b 00 76 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 53)) goto L_004AE0 (else fallthrough; alternate target L_004A8E)
L_004A8E:
  0024: af 00 2e 00 00 00 01 7e 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 02 00 00 00 02 00 00 00 0e 02 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_382(GetProperty(l[0], 53))
  0052: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 35 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 53, 0)
L_004AE0:
  0076: 5b 00 14 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_004AF4 (else fallthrough; alternate target L_004AF2)
L_004AF2:
  0088: a2 00                                      RETURN         ; halt / return
L_004AF4:
  008A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_004B06:
  009C: e3 00 6c 00 00 00 16 00 00 00 02 00 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 150) goto L_004B72 (else fallthrough; alternate target L_004B1C)
L_004B1C:
  00B2: 5b 00 42 00 00 00 1c 00 00 00 04 0d 03 00 00 02 00 14 00 00 03 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[2])*4) > 0) goto L_004B5E (else fallthrough; alternate target L_004B38)
L_004B38:
  00CE: af 00 26 00 00 00 01 7f 01 00 00 04 0d 03 00 00 02 00 14 00 00 03 02 fe 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_383(*(uint32_t*)(&g[781] + (l[2])*4), l[0])
L_004B5E:
  00F4: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0102: 68 00 9a ff ff ff                          JMP            ; goto L_004B06
