; G-NOME script resource #9376 (script ordinal 2284)
; script-image virtual address (relative): 0x000F279E  size: 0x178 (376 bytes)
; file offset: 0x0010BE53   chunk: 9   fileIndex: 0
; instructions: 14  tables: 0  covered: 376/376

  0000: a2 00                                      RETURN         ; halt / return
  0002: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0F27B4 (else fallthrough; alternate target L_0F27B2)
L_0F27B2:
  0014: a2 00                                      RETURN         ; halt / return
L_0F27B4:
  0016: 5b 00 5a 00 00 00 34 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 00 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 04 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[738] + (0)*4) || l[0] == *(uint32_t*)(&g[738] + (4)*4)) goto L_0F280E (else fallthrough; alternate target L_0F27E8)
L_0F27E8:
  004A: af 00 20 00 00 00 01 7c 01 00 00 02 5d 01 00 00 01 2e 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[349], 4398)
  006A: 68 00 0e 01 00 00                          JMP            ; goto L_0F2916
L_0F280E:
  0070: 5b 00 5a 00 00 00 34 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 01 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 05 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[738] + (1)*4) || l[0] == *(uint32_t*)(&g[738] + (5)*4)) goto L_0F2868 (else fallthrough; alternate target L_0F2842)
L_0F2842:
  00A4: af 00 20 00 00 00 01 7c 01 00 00 02 5e 01 00 00 01 2e 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[350], 4398)
  00C4: 68 00 b4 00 00 00                          JMP            ; goto L_0F2916
L_0F2868:
  00CA: 5b 00 5a 00 00 00 34 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 02 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 06 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[738] + (2)*4) || l[0] == *(uint32_t*)(&g[738] + (6)*4)) goto L_0F28C2 (else fallthrough; alternate target L_0F289C)
L_0F289C:
  00FE: af 00 20 00 00 00 01 7c 01 00 00 02 5f 01 00 00 01 2e 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[351], 4398)
  011E: 68 00 5a 00 00 00                          JMP            ; goto L_0F2916
L_0F28C2:
  0124: 5b 00 54 00 00 00 34 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 03 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 e2 02 00 00 01 07 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[738] + (3)*4) || l[0] == *(uint32_t*)(&g[738] + (7)*4)) goto L_0F2916 (else fallthrough; alternate target L_0F28F6)
L_0F28F6:
  0158: af 00 20 00 00 00 01 7c 01 00 00 02 60 01 00 00 01 2e 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[352], 4398)
