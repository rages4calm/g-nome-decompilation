; G-NOME script resource #8759 (script ordinal 1883)
; script-image virtual address (relative): 0x000C7B2A  size: 0x14C (332 bytes)
; file offset: 0x000E11DF   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 332/332

  0000: 5b 00 4c 01 00 00 12 00 00 00 02 84 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2436])) goto L_0C7C76 (else fallthrough; alternate target L_0C7B3C)
L_0C7B3C:
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0C7B4E:
  0024: e3 00 f6 00 00 00 16 00 00 00 02 01 14 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 3) goto L_0C7C44 (else fallthrough; alternate target L_0C7B64)
L_0C7B64:
  003A: 5b 00 cc 00 00 00 16 00 00 00 04 ad 00 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[173] + (l[3])*4)) goto L_0C7C30 (else fallthrough; alternate target L_0C7B7A)
L_0C7B7A:
  0050: af 00 20 00 00 00 01 a1 01 00 00 04 ad 00 00 00 02 01 14 00 00 03 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(*(uint32_t*)(&g[173] + (l[3])*4))
  0070: af 00 4e 00 00 00 01 a5 01 00 00 04 ad 00 00 00 02 01 14 00 00 03 01 e0 07 00 00 01 02 00 00 00 04 71 02 00 00 01 00 00 00 00 03 01 02 00 00 00 01 32 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(*(uint32_t*)(&g[173] + (l[3])*4), 2016, 2, *(uint32_t*)(&g[625] + (0)*4), 2, 50, 100, 0, 0)
  00BE: af 00 48 00 00 00 01 a5 01 00 00 04 ad 00 00 00 02 01 14 00 00 03 01 e3 07 00 00 01 01 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(*(uint32_t*)(&g[173] + (l[3])*4), 2019, 1, g[973], 0, 0, 0, 0, 0)
L_0C7C30:
  0106: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0114: 68 00 10 ff ff ff                          JMP            ; goto L_0C7B4E
L_0C7C44:
  011A: af 00 12 00 00 00 04 84 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2436] = 1
  012C: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
