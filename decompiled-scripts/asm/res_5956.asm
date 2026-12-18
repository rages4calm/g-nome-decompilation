; G-NOME script resource #5956 (script ordinal 1359)
; script-image virtual address (relative): 0x0007AC1C  size: 0xCA (202 bytes)
; file offset: 0x000942D1   chunk: 5   fileIndex: 0
; instructions: 9  tables: 0  covered: 202/202

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_07AC2E:
  0012: e3 00 90 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_07ACBE (else fallthrough; alternate target L_07AC44)
L_07AC44:
  0028: 5b 00 66 00 00 00 16 00 00 00 04 e2 02 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[738] + (l[0])*4)) goto L_07ACAA (else fallthrough; alternate target L_07AC5A)
L_07AC5A:
  003E: 5b 00 50 00 00 00 42 00 00 00 01 17 01 00 00 04 e2 02 00 00 02 fe 13 00 00 03 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[738] + (l[0])*4), 54) != GetProperty(g[973], 54)) goto L_07ACAA (else fallthrough; alternate target L_07AC9C)
L_07AC9C:
  0080: af 00 0e 00 00 00 04 f6 07 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2038]))++
L_07ACAA:
  008E: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009C: 68 00 76 ff ff ff                          JMP            ; goto L_07AC2E
L_07ACBE:
  00A2: 5b 00 28 00 00 00 16 00 00 00 02 f6 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2038] == 0) goto L_07ACE6 (else fallthrough; alternate target L_07ACD4)
L_07ACD4:
  00B8: af 00 12 00 00 00 04 f6 07 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2038] = 100
