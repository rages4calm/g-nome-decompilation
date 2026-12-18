; G-NOME script resource #8886 (script ordinal 1975)
; script-image virtual address (relative): 0x000D000A  size: 0xBE (190 bytes)
; file offset: 0x000E96BF   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 190/190

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0D001E (else fallthrough; alternate target L_0D001C)
L_0D001C:
  0012: a2 00                                      RETURN         ; halt / return
L_0D001E:
  0014: 5b 00 aa 00 00 00 22 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[349] && l[1]) goto L_0D00C8 (else fallthrough; alternate target L_0D0040)
L_0D0040:
  0036: af 00 2a 00 00 00 01 2b 09 00 00 04 21 00 00 00 01 03 00 00 00 03 01 0a 00 00 00 01 b8 0b 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[33] + (3)*4), 10, 3000)
  0060: af 00 2a 00 00 00 01 2b 09 00 00 04 21 00 00 00 01 04 00 00 00 03 01 0a 00 00 00 01 b8 0b 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[33] + (4)*4), 10, 3000)
  008A: af 00 34 00 00 00 01 28 09 00 00 04 be 04 00 00 01 00 00 00 00 03 02 cd 03 00 00 01 03 00 00 00 01 e8 03 00 00 01 f4 01 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2344(*(uint32_t*)(&g[1214] + (0)*4), g[973], 3, 1000, 500)
