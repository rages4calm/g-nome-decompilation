; G-NOME script resource #9254 (script ordinal 2217)
; script-image virtual address (relative): 0x000EDB02  size: 0x208 (520 bytes)
; file offset: 0x001071B7   chunk: 9   fileIndex: 0
; instructions: 16  tables: 0  covered: 520/520

  0000: 5b 00 6c 00 00 00 34 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 1d 00
        ; IF_EXPR  ; if !(script_2080(l[0], l[1]) && l[1] == g[973]) goto L_0EDB6E (else fallthrough; alternate target L_0EDB36)
L_0EDB36:
  0034: af 00 20 00 00 00 01 3a 01 00 00 01 17 24 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9239, 1)
  0054: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
  0066: 68 00 a2 01 00 00                          JMP            ; goto L_0EDD0A
L_0EDB6E:
  006C: 5b 00 9c 01 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0EDD0A (else fallthrough; alternate target L_0EDB84)
L_0EDB84:
  0082: 5b 00 70 00 00 00 40 00 00 00 04 0d 00 00 00 01 01 00 00 00 03 27 28 00 00 00 01 17 01 00 00 04 0d 00 00 00 01 01 00 00 00 03 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 02 03 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (1)*4) && GetProperty(*(uint32_t*)(&g[13] + (1)*4), 78) == g[3]) goto L_0EDBF4 (else fallthrough; alternate target L_0EDBC4)
L_0EDBC4:
  00C2: af 00 2a 00 00 00 01 27 09 00 00 04 0d 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[13] + (1)*4), g[973], 5)
  00EC: 68 00 0a 01 00 00                          JMP            ; goto L_0EDCF8
L_0EDBF4:
  00F2: 5b 00 70 00 00 00 40 00 00 00 04 0d 00 00 00 01 00 00 00 00 03 27 28 00 00 00 01 17 01 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 02 03 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (0)*4) && GetProperty(*(uint32_t*)(&g[13] + (0)*4), 78) == g[3]) goto L_0EDC64 (else fallthrough; alternate target L_0EDC34)
L_0EDC34:
  0132: af 00 2a 00 00 00 01 27 09 00 00 04 0d 00 00 00 01 00 00 00 00 03 02 cd 03 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[13] + (0)*4), g[973], 5)
  015C: 68 00 9a 00 00 00                          JMP            ; goto L_0EDCF8
L_0EDC64:
  0162: 5b 00 70 00 00 00 40 00 00 00 04 0d 00 00 00 01 02 00 00 00 03 27 28 00 00 00 01 17 01 00 00 04 0d 00 00 00 01 02 00 00 00 03 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 02 03 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (2)*4) && GetProperty(*(uint32_t*)(&g[13] + (2)*4), 78) == g[3]) goto L_0EDCD4 (else fallthrough; alternate target L_0EDCA4)
L_0EDCA4:
  01A2: af 00 2a 00 00 00 01 27 09 00 00 04 0d 00 00 00 01 02 00 00 00 03 02 cd 03 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[13] + (2)*4), g[973], 5)
  01CC: 68 00 2a 00 00 00                          JMP            ; goto L_0EDCF8
L_0EDCD4:
  01D2: af 00 24 00 00 00 01 27 09 00 00 02 03 00 00 00 02 cd 03 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(g[3], g[973], 5)
L_0EDCF8:
  01F6: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
