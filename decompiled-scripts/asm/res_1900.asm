; G-NOME script resource #1900 (script ordinal 412)
; script-image virtual address (relative): 0x0002162C  size: 0xB8 (184 bytes)
; file offset: 0x0003ACE1   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 184/184

  0000: af 00 12 00 00 00 04 00 14 00 00 02 07 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = g[1799]
  0012: af 00 14 00 00 00 04 07 07 00 00 28 02 fe 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1799] = &g[1799] + l[0]
  0026: 5b 00 34 00 00 00 1c 00 00 00 02 07 07 00 00 01 03 00 00 00 01 01 00 00 00 13 1b 00
        ; IF_EXPR  ; if !(g[1799] > 3 - 1) goto L_021686 (else fallthrough; alternate target L_02166E)
L_02166E:
  0042: af 00 12 00 00 00 04 07 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1799] = 0
  0054: 68 00 34 00 00 00                          JMP            ; goto L_0216B4
L_021686:
  005A: 5b 00 2e 00 00 00 16 00 00 00 02 07 07 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[1799] < 0) goto L_0216B4 (else fallthrough; alternate target L_02169C)
L_02169C:
  0070: af 00 18 00 00 00 04 07 07 00 00 01 03 00 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[1799] = 3 - 1
L_0216B4:
  0088: af 00 16 00 00 00 01 61 07 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1889()
  009E: af 00 1a 00 00 00 01 62 07 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1890(l[2])
