; G-NOME script resource #8867 (script ordinal 1963)
; script-image virtual address (relative): 0x000CEB06  size: 0xC0 (192 bytes)
; file offset: 0x000E81BB   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 192/192

  0000: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
  0020: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  0040: 5b 00 40 00 00 00 16 00 00 00 04 be 04 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4)) goto L_0CEB86 (else fallthrough; alternate target L_0CEB5C)
L_0CEB5C:
  0056: af 00 24 00 00 00 01 54 01 00 00 01 90 22 00 00 01 07 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8848, 7, 0)
  007A: 68 00 26 00 00 00                          JMP            ; goto L_0CEBA6
L_0CEB86:
  0080: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 2)
L_0CEBA6:
  00A0: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 02 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (2)*4))
