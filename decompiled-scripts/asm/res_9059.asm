; G-NOME script resource #9059 (script ordinal 2075)
; script-image virtual address (relative): 0x000DBC06  size: 0xCC (204 bytes)
; file offset: 0x000F52BB   chunk: 9   fileIndex: 0
; instructions: 7  tables: 0  covered: 204/204

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: 5b 00 ba 00 00 00 28 00 00 00 02 fe 13 00 00 27 15 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 02 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] == *(uint32_t*)(&g[1214] + (2)*4)) goto L_0DBCD2 (else fallthrough; alternate target L_0DBC40)
L_0DBC40:
  003A: af 00 26 00 00 00 04 00 14 00 00 01 1c 09 00 00 02 fe 13 00 00 01 1e 00 00 00 0e 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_2332(l[0], 30)
  0060: 5b 00 6c 00 00 00 16 00 00 00 02 00 14 00 00 01 50 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 80) goto L_0DBCD2 (else fallthrough; alternate target L_0DBC7C)
L_0DBC7C:
  0076: af 00 24 00 00 00 01 54 01 00 00 01 5d 23 00 00 01 0a 00 00 00 01 e8 03 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9053, 10, 1000)
  009A: af 00 20 00 00 00 01 3a 01 00 00 01 4f 23 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9039, 1)
  00BA: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
