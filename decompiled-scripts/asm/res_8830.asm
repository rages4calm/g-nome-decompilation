; G-NOME script resource #8830 (script ordinal 1938)
; script-image virtual address (relative): 0x000CC3D0  size: 0xE6 (230 bytes)
; file offset: 0x000E5A85   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 230/230

  0000: 5b 00 e6 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0CC4B6 (else fallthrough; alternate target L_0CC3E6)
L_0CC3E6:
  0016: af 00 12 00 00 00 04 8f 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2447] = 1
  0028: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
  0048: 5b 00 9e 00 00 00 1c 00 00 00 02 8e 09 00 00 27 09 00 00 00 02 90 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2446] && g[2448]) goto L_0CC4B6 (else fallthrough; alternate target L_0CC434)
L_0CC434:
  0064: 5b 00 2c 00 00 00 10 00 00 00 02 91 09 00 00 00
        ; IF_EXPR  ; if !(g[2449]) goto L_0CC460 (else fallthrough; alternate target L_0CC444)
L_0CC444:
  0074: af 00 16 00 00 00 01 7d 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8829()
  008A: 68 00 1c 00 00 00                          JMP            ; goto L_0CC476
L_0CC460:
  0090: af 00 16 00 00 00 01 7c 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8828()
L_0CC476:
  00A6: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
  00C6: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 2)
