; G-NOME script resource #8965 (script ordinal 2023)
; script-image virtual address (relative): 0x000D540A  size: 0x58 (88 bytes)
; file offset: 0x000EEABF   chunk: 8   fileIndex: 0
; instructions: 2  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 38 00 00 00 02 fe 13 00 00 02 59 01 00 00 17 27 20 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 02 02 00 00 00 17 1e 1d 00
        ; IF_EXPR  ; if !(l[0] == g[345] && (l[1] == g[1] || l[1] == g[2])) goto L_0D5462 (else fallthrough; alternate target L_0D5442)
L_0D5442:
  0038: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
