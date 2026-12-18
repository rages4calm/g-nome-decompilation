; G-NOME script resource #2084 (script ordinal 579)
; script-image virtual address (relative): 0x0002D7FA  size: 0x10A (266 bytes)
; file offset: 0x00046EAF   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 266/266

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_02D80C:
  0012: e3 00 5e 00 00 00 16 00 00 00 02 ff 13 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[1817]) goto L_02D86A (else fallthrough; alternate target L_02D822)
L_02D822:
  0028: 5b 00 34 00 00 00 1c 00 00 00 04 0d 03 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[1])*4) == l[0]) goto L_02D856 (else fallthrough; alternate target L_02D83E)
L_02D83E:
  0044: af 00 18 00 00 00 04 0d 03 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[781] + l[1]*4) = 0
L_02D856:
  005C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  006A: 68 00 a8 ff ff ff                          JMP            ; goto L_02D80C
L_02D86A:
  0070: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 39)
  0096: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], 0)
  00B6: 5b 00 32 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02D8E2 (else fallthrough; alternate target L_02D8C0)
L_02D8C0:
  00C6: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
  00CE: af 00 1a 00 00 00 01 22 00 00 00 02 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[2])
L_02D8E2:
  00E8: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
  00F0: af 00 1a 00 00 00 01 22 00 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[0])
