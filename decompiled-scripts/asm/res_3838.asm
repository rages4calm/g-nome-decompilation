; G-NOME script resource #3838 (script ordinal 1011)
; script-image virtual address (relative): 0x0005D948  size: 0xAC (172 bytes)
; file offset: 0x00076FFD   chunk: 3   fileIndex: 0
; instructions: 8  tables: 0  covered: 172/172

  0000: af 00 18 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(l[0] + (1)*4)
  0018: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[1], 1)
  0042: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_05D99E (else fallthrough; alternate target L_05D99C)
L_05D99C:
  0054: a2 00                                      RETURN         ; halt / return
L_05D99E:
  0056: af 00 18 00 00 00 04 01 14 00 00 02 fe 13 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[3] = *(uint32_t*)(l[0] + (2)*4)
  006E: af 00 18 00 00 00 04 02 14 00 00 02 fe 13 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(l[0] + (3)*4)
  0086: 02 00                                      NOP            ; nop();
  0088: af 00 24 00 00 00 01 02 0f 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3842(l[2], l[3], l[4])
