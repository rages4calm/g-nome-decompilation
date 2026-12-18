; G-NOME script resource #8887 (script ordinal 1976)
; script-image virtual address (relative): 0x000D00C8  size: 0x1A8 (424 bytes)
; file offset: 0x000E977D   chunk: 8   fileIndex: 0
; instructions: 12  tables: 0  covered: 424/424

  0000: 5b 00 14 00 00 00 12 00 00 00 02 7d 01 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[381])) goto L_0D00DC (else fallthrough; alternate target L_0D00DA)
L_0D00DA:
  0012: a2 00                                      RETURN         ; halt / return
L_0D00DC:
  0014: 5b 00 56 00 00 00 30 00 00 00 02 5d 01 00 00 10 26 1c 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(!(g[349]) || GetProperty(g[349], 42)) goto L_0D0132 (else fallthrough; alternate target L_0D010C)
L_0D010C:
  0044: af 00 24 00 00 00 01 2b 09 00 00 02 fe 13 00 00 01 06 00 00 00 01 b8 0b 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[0], 6, 3000)
  0068: a2 00                                      RETURN         ; halt / return
L_0D0132:
  006A: 5b 00 ce 00 00 00 2a 00 00 00 01 3d 01 00 00 02 cd 03 00 00 02 7d 01 00 00 0d 01 00 00 00 02 00 00 00 01 d8 0e 00 00 19 00 00
        ; IF_EXPR  ; if !(ObjectDistance(g[973], g[381]) < 3800) goto L_0D0200 (else fallthrough; alternate target L_0D015C)
L_0D015C:
  0094: af 00 2e 00 00 00 01 4b 08 00 00 02 fe 13 00 00 02 67 01 00 00 02 65 01 00 00 01 06 00 00 00 01 00 00 00 00 0e 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2123(l[0], g[359], g[357], 6, 0)
  00C2: af 00 2e 00 00 00 01 4b 08 00 00 02 fe 13 00 00 02 6b 01 00 00 02 69 01 00 00 01 04 00 00 00 01 00 00 00 00 0e 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2123(l[0], g[363], g[361], 4, 0)
  00F0: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e3 07 00 00 01 02 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2019, 2, g[973], 0, 0, 0, 0, 0)
  0132: 68 00 76 00 00 00                          JMP            ; goto L_0D0270
L_0D0200:
  0138: af 00 2e 00 00 00 01 4b 08 00 00 02 fe 13 00 00 02 67 01 00 00 02 65 01 00 00 01 06 00 00 00 01 01 00 00 00 0e 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2123(l[0], g[359], g[357], 6, 1)
  0166: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e3 07 00 00 01 02 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2019, 2, g[973], 0, 0, 0, 0, 0)
