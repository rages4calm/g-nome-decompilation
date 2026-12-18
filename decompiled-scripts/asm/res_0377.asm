; G-NOME script resource #377 (script ordinal 88)
; script-image virtual address (relative): 0x000041E6  size: 0x184 (388 bytes)
; file offset: 0x0001D89B   chunk: 0   fileIndex: 0
; instructions: 13  tables: 0  covered: 388/388

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2a 00 00 00 18 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[0] == -1) goto L_004222 (else fallthrough; alternate target L_004210)
L_004210:
  002A: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_004222:
  003C: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  004E: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_004246:
  0060: e3 00 24 01 00 00 16 00 00 00 02 00 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 150) goto L_00436A (else fallthrough; alternate target L_00425C)
L_00425C:
  0076: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 00 14 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(g[1816], l[2])
  009C: 5b 00 d4 00 00 00 46 00 00 00 02 01 14 00 00 27 0f 00 00 00 02 01 14 00 00 02 cd 03 00 00 1c 1d 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 01 00 00 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[3] && l[3] != g[973] && GetProperty(l[3], 77) > 0) goto L_004356 (else fallthrough; alternate target L_0042C8)
L_0042C8:
  00E2: 5b 00 8e 00 00 00 48 00 00 00 02 ff 13 00 00 26 35 00 00 00 01 17 01 00 00 02 01 14 00 00 01 71 00 00 00 0d 04 00 00 00 02 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 04 00 00 00 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] || GetProperty(l[3], 113) == GetProperty(g[973], 113)) goto L_004356 (else fallthrough; alternate target L_004310)
L_004310:
  012A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 01 14 00 00 01 4d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[3], 77)
  0150: af 00 20 00 00 00 01 0d 1f 00 00 02 fe 13 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7949(l[0], l[4])
L_004356:
  0170: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  017E: 68 00 e2 fe ff ff                          JMP            ; goto L_004246
