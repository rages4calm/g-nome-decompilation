; G-NOME script resource #8859 (script ordinal 1955)
; script-image virtual address (relative): 0x000CE538  size: 0xD8 (216 bytes)
; file offset: 0x000E7BED   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 216/216

  0000: 5b 00 6e 00 00 00 44 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 2c 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 03 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 04 00 00 00 03 17 1e 1d 00
        ; IF_EXPR  ; if !(l[1] == g[1] && (l[0] == *(uint32_t*)(&g[13] + (3)*4) || l[0] == *(uint32_t*)(&g[13] + (4)*4))) goto L_0CE5A6 (else fallthrough; alternate target L_0CE57C)
L_0CE57C:
  0044: af 00 24 00 00 00 01 a3 22 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8867(1, 1, 1)
  0068: 68 00 70 00 00 00                          JMP            ; goto L_0CE610
L_0CE5A6:
  006E: 5b 00 6a 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 0f 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && l[0] == g[713]) goto L_0CE610 (else fallthrough; alternate target L_0CE5CE)
L_0CE5CE:
  0096: af 00 12 00 00 00 04 d8 03 00 00 01 9b 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8859
  00A8: af 00 16 00 00 00 01 9d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8861()
  00BE: af 00 1a 00 00 00 01 87 06 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(l[1])
