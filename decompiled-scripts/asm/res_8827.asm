; G-NOME script resource #8827 (script ordinal 1935)
; script-image virtual address (relative): 0x000CC218  size: 0x14C (332 bytes)
; file offset: 0x000E58CD   chunk: 8   fileIndex: 0
; instructions: 16  tables: 0  covered: 332/332

  0000: 5b 00 4c 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0CC364 (else fallthrough; alternate target L_0CC22E)
L_0CC22E:
  0016: af 00 12 00 00 00 04 e0 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[992] = 0
  0028: af 00 20 00 00 00 01 99 01 00 00 02 01 00 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(g[1], l[1])
  0048: 5b 00 f2 00 00 00 16 00 00 00 02 ff 13 00 00 01 14 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 20) goto L_0CC352 (else fallthrough; alternate target L_0CC276)
L_0CC276:
  005E: af 00 20 00 00 00 01 7e 20 00 00 01 05 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(5, 2)
  007E: af 00 12 00 00 00 04 8e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2446] = 1
  0090: 5b 00 84 00 00 00 10 00 00 00 02 8f 09 00 00 00
        ; IF_EXPR  ; if !(g[2447]) goto L_0CC32C (else fallthrough; alternate target L_0CC2B8)
L_0CC2B8:
  00A0: 5b 00 38 00 00 00 1c 00 00 00 02 90 09 00 00 27 0a 00 00 00 02 91 09 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[2448] && !(g[2449])) goto L_0CC2F0 (else fallthrough; alternate target L_0CC2D4)
L_0CC2D4:
  00BC: af 00 16 00 00 00 01 7c 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8828()
  00D2: 68 00 1c 00 00 00                          JMP            ; goto L_0CC306
L_0CC2F0:
  00D8: af 00 16 00 00 00 01 7d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8829()
L_0CC306:
  00EE: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 2)
  010E: 68 00 2c 00 00 00                          JMP            ; goto L_0CC352
L_0CC32C:
  0114: 5b 00 26 00 00 00 10 00 00 00 02 90 09 00 00 00
        ; IF_EXPR  ; if !(g[2448]) goto L_0CC352 (else fallthrough; alternate target L_0CC33C)
L_0CC33C:
  0124: af 00 16 00 00 00 01 7c 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8828()
L_0CC352:
  013A: af 00 12 00 00 00 04 e0 03 00 00 01 7b 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[992] = 8827
