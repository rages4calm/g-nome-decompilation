; G-NOME script resource #8995 (script ordinal 2044)
; script-image virtual address (relative): 0x000D7650  size: 0x266 (614 bytes)
; file offset: 0x000F0D05   chunk: 8   fileIndex: 0
; instructions: 25  tables: 0  covered: 614/614

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D767E (else fallthrough; alternate target L_0D7666)
L_0D7666:
  0016: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0028: 68 00 24 02 00 00                          JMP            ; goto L_0D789C
L_0D767E:
  002E: 5b 00 84 00 00 00 28 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[5] || l[0] == g[2]) goto L_0D7702 (else fallthrough; alternate target L_0D76A6)
L_0D76A6:
  0056: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0D76D4 (else fallthrough; alternate target L_0D76BC)
L_0D76BC:
  006C: af 00 12 00 00 00 04 05 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[5] = 0
  007E: 68 00 18 00 00 00                          JMP            ; goto L_0D76E6
L_0D76D4:
  0084: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
L_0D76E6:
  0096: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  00AC: 68 00 a0 01 00 00                          JMP            ; goto L_0D789C
L_0D7702:
  00B2: 5b 00 56 00 00 00 3a 00 00 00 02 fe 13 00 00 02 a1 01 00 00 17 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 01 00 00 00 02 00 00 00 02 05 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[0] == g[417] && GetProperty(l[0], 78) == g[5]) goto L_0D7758 (else fallthrough; alternate target L_0D773C)
L_0D773C:
  00EC: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  0102: 68 00 4a 01 00 00                          JMP            ; goto L_0D789C
L_0D7758:
  0108: 5b 00 44 01 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(g[973], l[0])) goto L_0D789C (else fallthrough; alternate target L_0D777C)
L_0D777C:
  012C: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
  013A: 5b 00 a6 00 00 00 1c 00 00 00 02 c3 02 00 00 02 a7 09 00 00 01 02 00 00 00 13 17 00
        ; IF_EXPR  ; if !(g[707] == g[2471] - 2) goto L_0D7830 (else fallthrough; alternate target L_0D77A6)
L_0D77A6:
  0156: af 00 24 00 00 00 01 54 01 00 00 01 1b 23 00 00 01 03 00 00 00 01 d0 07 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8987, 3, 2000)
  017A: af 00 3a 00 00 00 01 28 09 00 00 04 be 04 00 00 01 00 00 00 00 03 04 be 04 00 00 01 01 00 00 00 03 01 0a 00 00 00 01 b8 0b 00 00 01 d0 07 00 00 0e 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2344(*(uint32_t*)(&g[1214] + (0)*4), *(uint32_t*)(&g[1214] + (1)*4), 10, 3000, 2000)
  01B4: af 00 26 00 00 00 01 49 08 00 00 04 be 04 00 00 01 01 00 00 00 03 02 cd 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(*(uint32_t*)(&g[1214] + (1)*4), g[973])
  01DA: 68 00 5c 00 00 00                          JMP            ; goto L_0D7886
L_0D7830:
  01E0: 5b 00 56 00 00 00 16 00 00 00 02 c3 02 00 00 02 a7 09 00 00 1a 00
        ; IF_EXPR  ; if !(g[707] >= g[2471]) goto L_0D7886 (else fallthrough; alternate target L_0D7846)
L_0D7846:
  01F6: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  0216: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 0)
L_0D7886:
  0236: af 00 16 00 00 00 01 21 23 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8993()
L_0D789C:
  024C: af 00 1a 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_4(l[0])
