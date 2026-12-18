; G-NOME script resource #8791 (script ordinal 1908)
; script-image virtual address (relative): 0x000C9CAE  size: 0x12E (302 bytes)
; file offset: 0x000E3363   chunk: 8   fileIndex: 0
; instructions: 13  tables: 0  covered: 302/302

  0000: 5b 00 2e 01 00 00 10 00 00 00 02 c5 04 00 00 00
        ; IF_EXPR  ; if !(g[1221]) goto L_0C9DDC (else fallthrough; alternate target L_0C9CBE)
L_0C9CBE:
  0010: af 00 20 00 00 00 01 62 01 00 00 04 49 00 00 00 01 00 00 00 00 03 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_354(*(uint32_t*)(&g[73] + (0)*4))
  0030: af 00 12 00 00 00 04 87 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2439] = 1
  0042: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0C9D02:
  0054: e3 00 7e 00 00 00 16 00 00 00 02 fe 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 5) goto L_0C9D80 (else fallthrough; alternate target L_0C9D18)
L_0C9D18:
  006A: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 02 fe 13 00 00 03 02 cd 03 00 00 01 28 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (l[0])*4), g[973], 40)
  0094: af 00 2a 00 00 00 01 27 09 00 00 04 fd 00 00 00 02 fe 13 00 00 03 02 cd 03 00 00 01 28 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[253] + (l[0])*4), g[973], 40)
  00BE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00CC: 68 00 88 ff ff ff                          JMP            ; goto L_0C9D02
L_0C9D80:
  00D2: af 00 16 00 00 00 01 59 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8793()
  00E8: 5b 00 34 00 00 00 10 00 00 00 02 8d 01 00 00 00
        ; IF_EXPR  ; if !(g[397]) goto L_0C9DCA (else fallthrough; alternate target L_0C9DA6)
L_0C9DA6:
  00F8: af 00 24 00 00 00 01 74 01 00 00 02 8d 01 00 00 01 71 00 00 00 02 fe 13 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[397], 113, l[0])
L_0C9DCA:
  011C: af 00 12 00 00 00 04 c5 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 0
