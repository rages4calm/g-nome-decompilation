; G-NOME script resource #8763 (script ordinal 1887)
; script-image virtual address (relative): 0x000C7EE8  size: 0x1F0 (496 bytes)
; file offset: 0x000E159D   chunk: 8   fileIndex: 0
; instructions: 15  tables: 0  covered: 496/496

  0000: 5b 00 f0 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0C80D8 (else fallthrough; alternate target L_0C7EFE)
L_0C7EFE:
  0016: 5b 00 a6 00 00 00 22 00 00 00 02 82 09 00 00 26 0f 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(g[2434] || l[0] == g[1]) goto L_0C7FA4 (else fallthrough; alternate target L_0C7F20)
L_0C7F20:
  0038: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 30)
  0062: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 02 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 30)
  008C: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 03 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 30)
  00B6: 68 00 c2 00 00 00                          JMP            ; goto L_0C8060
L_0C7FA4:
  00BC: af 00 34 00 00 00 01 2c 09 00 00 04 49 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 01 ee 02 00 00 01 32 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[73] + (1)*4), g[973], 2, 750, 50)
  00F0: af 00 34 00 00 00 01 2c 09 00 00 04 49 00 00 00 01 02 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 01 f4 01 00 00 01 28 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[73] + (2)*4), g[973], 2, 500, 40)
  0124: af 00 34 00 00 00 01 2c 09 00 00 04 49 00 00 00 01 03 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 01 f4 01 00 00 01 3c 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[73] + (3)*4), g[973], 2, 500, 60)
  0158: af 00 20 00 00 00 01 7c 01 00 00 02 cd 03 00 00 01 3d 22 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[973], 8765)
L_0C8060:
  0178: af 00 12 00 00 00 04 83 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2435] = 1
  018A: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  01AA: 5b 00 2c 00 00 00 16 00 00 00 02 c5 02 00 00 01 03 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[709] >= 3) goto L_0C80BE (else fallthrough; alternate target L_0C80A8)
L_0C80A8:
  01C0: af 00 16 00 00 00 01 c5 08 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0C80BE:
  01D6: af 00 1a 00 00 00 01 52 08 00 00 02 67 01 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(g[359])
