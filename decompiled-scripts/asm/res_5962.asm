; G-NOME script resource #5962 (script ordinal 1365)
; script-image virtual address (relative): 0x0007B34A  size: 0xEE (238 bytes)
; file offset: 0x000949FF   chunk: 5   fileIndex: 0
; instructions: 11  tables: 0  covered: 238/238

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: 5b 00 30 00 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[973]) goto L_07B38C (else fallthrough; alternate target L_07B372)
L_07B372:
  0028: af 00 1a 00 00 00 01 46 17 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[0])
L_07B38C:
  0042: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[1], 77)
  0068: 5b 00 86 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_07B438 (else fallthrough; alternate target L_07B3C8)
L_07B3C8:
  007E: e3 00 70 00 00 00 16 00 00 00 02 00 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 8) goto L_07B438 (else fallthrough; alternate target L_07B3DE)
L_07B3DE:
  0094: 5b 00 46 00 00 00 1c 00 00 00 04 e6 07 00 00 02 00 14 00 00 03 02 01 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[2])*4) == l[3]) goto L_07B424 (else fallthrough; alternate target L_07B3FA)
L_07B3FA:
  00B0: af 00 18 00 00 00 04 ee 07 00 00 02 00 14 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2030] + l[2]*4) = l[0]
  00C8: af 00 12 00 00 00 04 00 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 8
L_07B424:
  00DA: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00E8: 68 00 96 ff ff ff                          JMP            ; goto L_07B3C8
