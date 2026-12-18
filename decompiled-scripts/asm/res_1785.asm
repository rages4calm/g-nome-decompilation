; G-NOME script resource #1785 (script ordinal 380)
; script-image virtual address (relative): 0x0001FFEA  size: 0xF8 (248 bytes)
; file offset: 0x0003969F   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 248/248

  0000: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 ce 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_0200E2 (else fallthrough; alternate target L_020024)
L_020024:
  003A: 5b 00 7a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02009E (else fallthrough; alternate target L_020034)
L_020034:
  004A: 5b 00 64 00 00 00 24 00 00 00 01 1a 01 00 00 02 01 14 00 00 0d 04 00 00 00 01 00 00 00 01 2e 11 00 00 1c 00
        ; IF_EXPR  ; if !(GetUpdateScript(l[3]) != 4398) goto L_020098 (else fallthrough; alternate target L_020058)
L_020058:
  006E: af 00 20 00 00 00 01 7c 01 00 00 02 01 14 00 00 01 2e 11 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[3], 4398)
  008E: af 00 20 00 00 00 01 f2 06 00 00 02 01 14 00 00 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1778(l[3], l[2])
L_020098:
  00AE: 68 00 4a 00 00 00                          JMP            ; goto L_0200E2
L_02009E:
  00B4: 5b 00 44 00 00 00 24 00 00 00 01 1a 01 00 00 02 01 14 00 00 0d 04 00 00 00 01 00 00 00 01 2f 11 00 00 1c 00
        ; IF_EXPR  ; if !(GetUpdateScript(l[3]) != 4399) goto L_0200E2 (else fallthrough; alternate target L_0200C2)
L_0200C2:
  00D8: af 00 20 00 00 00 01 7c 01 00 00 02 01 14 00 00 01 2f 11 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[3], 4399)
