; G-NOME script resource #1942 (script ordinal 439)
; script-image virtual address (relative): 0x00022262  size: 0x102 (258 bytes)
; file offset: 0x0003B917   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 258/258

  0000: 5b 00 7a 00 00 00 34 00 00 00 02 cd 03 00 00 27 22 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00
        ; IF_EXPR  ; if !(g[973] && GetProperty(g[973], 0) >= 100) goto L_0222DC (else fallthrough; alternate target L_022296)
L_022296:
  0034: af 00 2a 00 00 00 01 4e 01 00 00 01 77 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(119, 1, 1, 0)
  005E: af 00 16 00 00 00 01 97 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1943()
  0074: 68 00 8e 00 00 00                          JMP            ; goto L_022364
L_0222DC:
  007A: 5b 00 88 00 00 00 3a 00 00 00 02 cd 03 00 00 27 0a 00 00 00 02 22 07 00 00 10 1d 27 1c 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 00 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[973] && !(g[1826]) && GetProperty(g[973], 126)) goto L_022364 (else fallthrough; alternate target L_022316)
L_022316:
  00B4: af 00 2a 00 00 00 01 4e 01 00 00 01 77 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(119, 1, 1, 0)
  00DE: af 00 24 00 00 00 01 b2 08 00 00 02 cd 03 00 00 02 d6 03 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2226(g[973], g[982], 0)
