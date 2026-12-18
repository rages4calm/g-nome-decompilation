; G-NOME script resource #8093 (script ordinal 1718)
; script-image virtual address (relative): 0x000B8DA8  size: 0xE4 (228 bytes)
; file offset: 0x000D245D   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 228/228

  0000: 5b 00 28 00 00 00 16 00 00 00 02 68 09 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2408] < 0) goto L_0B8DD0 (else fallthrough; alternate target L_0B8DBE)
L_0B8DBE:
  0016: af 00 12 00 00 00 04 68 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2408] = 0
L_0B8DD0:
  0028: 5b 00 36 00 00 00 16 00 00 00 02 68 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2408] == 1) goto L_0B8E06 (else fallthrough; alternate target L_0B8DE6)
L_0B8DE6:
  003E: af 00 1a 00 00 00 01 9f 1f 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8095(l[0])
  0058: 68 00 8c 00 00 00                          JMP            ; goto L_0B8E8C
L_0B8E06:
  005E: 5b 00 36 00 00 00 16 00 00 00 02 68 09 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2408] == 2) goto L_0B8E3C (else fallthrough; alternate target L_0B8E1C)
L_0B8E1C:
  0074: af 00 1a 00 00 00 01 06 20 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8198(l[0])
  008E: 68 00 56 00 00 00                          JMP            ; goto L_0B8E8C
L_0B8E3C:
  0094: 5b 00 36 00 00 00 16 00 00 00 02 68 09 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2408] == 3) goto L_0B8E72 (else fallthrough; alternate target L_0B8E52)
L_0B8E52:
  00AA: af 00 1a 00 00 00 01 9e 1f 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8094(l[0])
  00C4: 68 00 20 00 00 00                          JMP            ; goto L_0B8E8C
L_0B8E72:
  00CA: af 00 1a 00 00 00 01 d4 1f 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8148(l[0])
