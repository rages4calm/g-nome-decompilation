; G-NOME script resource #8890 (script ordinal 1979)
; script-image virtual address (relative): 0x000D051A  size: 0x116 (278 bytes)
; file offset: 0x000E9BCF   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 278/278

  0000: 5b 00 70 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0D058A (else fallthrough; alternate target L_0D0530)
L_0D0530:
  0016: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 03 00 00 00 03 02 ff 13 00 00 01 07 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (3)*4), l[1], 7)
  0040: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 04 00 00 00 03 02 ff 13 00 00 01 07 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (4)*4), l[1], 7)
  006A: 68 00 ac 00 00 00                          JMP            ; goto L_0D0630
L_0D058A:
  0070: 5b 00 30 00 00 00 18 00 00 00 04 be 04 00 00 01 00 00 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0D05BA (else fallthrough; alternate target L_0D05A2)
L_0D05A2:
  0088: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
  009A: 68 00 7c 00 00 00                          JMP            ; goto L_0D0630
L_0D05BA:
  00A0: 5b 00 76 00 00 00 52 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 1d 27 28 00 00 00 01 3d 01 00 00 02 7d 01 00 00 04 be 04 00 00 01 00 00 00 00 03 0d 02 00 00 00 02 00 00 00 01 b8 0b 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[381] && l[1] == g[973] && ObjectDistance(g[381], *(uint32_t*)(&g[1214] + (0)*4)) < 3000) goto L_0D0630 (else fallthrough; alternate target L_0D060C)
L_0D060C:
  00F2: af 00 24 00 00 00 01 54 01 00 00 01 ae 22 00 00 01 01 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8878, 1, 2000)
