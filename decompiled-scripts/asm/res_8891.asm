; G-NOME script resource #8891 (script ordinal 1980)
; script-image virtual address (relative): 0x000D0630  size: 0x116 (278 bytes)
; file offset: 0x000E9CE5   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 278/278

  0000: 5b 00 0a 01 00 00 30 00 00 00 02 5d 01 00 00 27 1d 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(g[349] && !(GetProperty(g[349], 42))) goto L_0D073A (else fallthrough; alternate target L_0D0660)
L_0D0660:
  0030: af 00 36 00 00 00 04 ff 13 00 00 01 48 08 00 00 02 fe 13 00 00 01 02 00 00 00 01 02 00 00 00 01 01 00 00 00 0f 01 00 00 00 00 0e 02 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = script_2120(l[0], 2, 2, -1, 0)
  0066: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0D06C0 (else fallthrough; alternate target L_0D06A6)
L_0D06A6:
  0076: af 00 1a 00 00 00 01 b7 22 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8887(l[1])
L_0D06C0:
  0090: 5b 00 3a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 71 00 00 00 01 03 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[113] + (3)*4)) goto L_0D06FA (else fallthrough; alternate target L_0D06DC)
L_0D06DC:
  00AC: af 00 18 00 00 00 04 21 00 00 00 01 03 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 3*4) = l[1]
  00C4: 68 00 3a 00 00 00                          JMP            ; goto L_0D072E
L_0D06FA:
  00CA: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 71 00 00 00 01 04 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[113] + (4)*4)) goto L_0D072E (else fallthrough; alternate target L_0D0716)
L_0D0716:
  00E6: af 00 18 00 00 00 04 21 00 00 00 01 04 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 4*4) = l[1]
L_0D072E:
  00FE: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
L_0D073A:
  010A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
