; G-NOME script resource #8762 (script ordinal 1886)
; script-image virtual address (relative): 0x000C7CEC  size: 0x1FC (508 bytes)
; file offset: 0x000E13A1   chunk: 8   fileIndex: 0
; instructions: 25  tables: 0  covered: 508/508

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0C7D1A (else fallthrough; alternate target L_0C7D02)
L_0C7D02:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 82 01 00 00                          JMP            ; goto L_0C7E96
L_0C7D1A:
  002E: 5b 00 30 00 00 00 1c 00 00 00 02 fe 13 00 00 04 ad 00 00 00 01 03 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[173] + (3)*4)) goto L_0C7D4A (else fallthrough; alternate target L_0C7D36)
L_0C7D36:
  004A: af 00 0e 00 00 00 04 c5 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))++
  0058: 68 00 52 01 00 00                          JMP            ; goto L_0C7E96
L_0C7D4A:
  005E: 5b 00 30 00 00 00 1c 00 00 00 02 fe 13 00 00 04 ad 00 00 00 01 04 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[173] + (4)*4)) goto L_0C7D7A (else fallthrough; alternate target L_0C7D66)
L_0C7D66:
  007A: af 00 0e 00 00 00 04 c5 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))++
  0088: 68 00 22 01 00 00                          JMP            ; goto L_0C7E96
L_0C7D7A:
  008E: 5b 00 30 00 00 00 1c 00 00 00 02 fe 13 00 00 04 ad 00 00 00 01 05 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[173] + (5)*4)) goto L_0C7DAA (else fallthrough; alternate target L_0C7D96)
L_0C7D96:
  00AA: af 00 0e 00 00 00 04 c5 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))++
  00B8: 68 00 f2 00 00 00                          JMP            ; goto L_0C7E96
L_0C7DAA:
  00BE: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0C7DF2 (else fallthrough; alternate target L_0C7DC0)
L_0C7DC0:
  00D4: af 00 12 00 00 00 04 5d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[349] = 0
  00E6: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
  0100: 68 00 aa 00 00 00                          JMP            ; goto L_0C7E96
L_0C7DF2:
  0106: 5b 00 72 00 00 00 40 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 27 1c 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 1d 27 0a 00 00 00 02 83 09 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[0] == g[373] && GetProperty(g[349], 42) && !(g[2435])) goto L_0C7E64 (else fallthrough; alternate target L_0C7E32)
L_0C7E32:
  0146: af 00 12 00 00 00 04 75 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[373] = 0
  0158: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
  0172: 68 00 38 00 00 00                          JMP            ; goto L_0C7E96
L_0C7E64:
  0178: 5b 00 32 00 00 00 1c 00 00 00 02 fe 13 00 00 04 fd 00 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[253] + (0)*4)) goto L_0C7E96 (else fallthrough; alternate target L_0C7E80)
L_0C7E80:
  0194: af 00 16 00 00 00 01 35 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8757()
L_0C7E96:
  01AA: 5b 00 38 00 00 00 22 00 00 00 02 c5 02 00 00 01 03 00 00 00 1a 27 09 00 00 00 02 83 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[709] >= 3 && g[2435]) goto L_0C7ECE (else fallthrough; alternate target L_0C7EB8)
L_0C7EB8:
  01CC: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0C7ECE:
  01E2: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
