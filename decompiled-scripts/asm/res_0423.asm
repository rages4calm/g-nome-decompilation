; G-NOME script resource #423 (script ordinal 132)
; script-image virtual address (relative): 0x00008082  size: 0x210 (528 bytes)
; file offset: 0x00021737   chunk: 0   fileIndex: 0
; instructions: 22  tables: 0  covered: 528/528

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0080A6:
  0024: e3 00 ec 01 00 00 16 00 00 00 02 00 14 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < g[1817]) goto L_008292 (else fallthrough; alternate target L_0080BC)
L_0080BC:
  003A: 5b 00 c2 01 00 00 16 00 00 00 04 0d 03 00 00 02 00 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[2])*4)) goto L_00827E (else fallthrough; alternate target L_0080D2)
L_0080D2:
  0050: af 00 2c 00 00 00 04 02 14 00 00 01 17 01 00 00 04 0d 03 00 00 02 00 14 00 00 03 01 3a 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 58)
  007C: 5b 00 80 01 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_00827E (else fallthrough; alternate target L_00810E)
L_00810E:
  008C: af 00 26 00 00 00 04 03 14 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_HEADER_FIELD(l[4], 0)
  00B2: af 00 26 00 00 00 04 04 14 00 00 01 44 00 00 00 02 02 14 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_HEADER_FIELD(l[4], 1)
  00D8: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_00816C:
  00EA: e3 00 12 01 00 00 16 00 00 00 02 01 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[5]) goto L_00827E (else fallthrough; alternate target L_008182)
L_008182:
  0100: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_008194:
  0112: e3 00 d6 00 00 00 16 00 00 00 02 05 14 00 00 02 04 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[7] < l[6]) goto L_00826A (else fallthrough; alternate target L_0081AA)
L_0081AA:
  0128: 5b 00 ac 00 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 01 14 00 00 02 05 14 00 00 0d 08 00 00 00 03 00 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[3], l[7]) == l[0]) goto L_008256 (else fallthrough; alternate target L_0081D8)
L_0081D8:
  0156: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 05 14 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], l[1], l[3], l[7])
  0180: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 00 14 00 00 03 01 3e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 62, 0)
  01AA: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 00 14 00 00 03 01 7c 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 124, 0)
L_008256:
  01D4: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  01E2: 68 00 30 ff ff ff                          JMP            ; goto L_008194
L_00826A:
  01E8: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  01F6: 68 00 f4 fe ff ff                          JMP            ; goto L_00816C
L_00827E:
  01FC: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  020A: 68 00 1a fe ff ff                          JMP            ; goto L_0080A6
