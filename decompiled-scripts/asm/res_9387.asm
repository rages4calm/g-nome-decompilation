; G-NOME script resource #9387 (script ordinal 2294)
; script-image virtual address (relative): 0x000F3E4A  size: 0x174 (372 bytes)
; file offset: 0x0010D4FF   chunk: 10   fileIndex: 0
; instructions: 22  tables: 0  covered: 372/372

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 87 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[391]) goto L_0F3E8A (else fallthrough; alternate target L_0F3E72)
L_0F3E72:
  0028: af 00 12 00 00 00 04 87 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[391] = 0
  003A: 68 00 3a 01 00 00                          JMP            ; goto L_0F3FBE
L_0F3E8A:
  0040: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 85 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[389]) goto L_0F3EB8 (else fallthrough; alternate target L_0F3EA0)
L_0F3EA0:
  0056: af 00 12 00 00 00 04 85 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[389] = 0
  0068: 68 00 0c 01 00 00                          JMP            ; goto L_0F3FBE
L_0F3EB8:
  006E: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 de 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[734]) goto L_0F3EE6 (else fallthrough; alternate target L_0F3ECE)
L_0F3ECE:
  0084: af 00 12 00 00 00 04 de 02 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[734] = 0
  0096: 68 00 de 00 00 00                          JMP            ; goto L_0F3FBE
L_0F3EE6:
  009C: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 e0 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[736]) goto L_0F3F14 (else fallthrough; alternate target L_0F3EFC)
L_0F3EFC:
  00B2: af 00 12 00 00 00 04 e0 02 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[736] = 0
  00C4: 68 00 b0 00 00 00                          JMP            ; goto L_0F3FBE
L_0F3F14:
  00CA: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0F3F26:
  00DC: e3 00 98 00 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 4) goto L_0F3FBE (else fallthrough; alternate target L_0F3F3C)
L_0F3F3C:
  00F2: 5b 00 3a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 1b 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[283] + (l[1])*4)) goto L_0F3F76 (else fallthrough; alternate target L_0F3F58)
L_0F3F58:
  010E: af 00 18 00 00 00 04 1b 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[283] + l[1]*4) = 0
  0126: 68 00 3a 00 00 00                          JMP            ; goto L_0F3FAA
L_0F3F76:
  012C: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 11 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (l[1])*4)) goto L_0F3FAA (else fallthrough; alternate target L_0F3F92)
L_0F3F92:
  0148: af 00 18 00 00 00 04 11 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[273] + l[1]*4) = 0
L_0F3FAA:
  0160: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  016E: 68 00 6e ff ff ff                          JMP            ; goto L_0F3F26
