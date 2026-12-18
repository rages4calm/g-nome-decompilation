; G-NOME script resource #8826 (script ordinal 1934)
; script-image virtual address (relative): 0x000CC196  size: 0x82 (130 bytes)
; file offset: 0x000E584B   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 130/130

  0000: 5b 00 82 00 00 00 28 00 00 00 02 b3 04 00 00 01 0a 00 00 00 1c 27 0f 00 00 00 02 b3 04 00 00 01 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(g[1203] != 10 && g[1203] != 2) goto L_0CC218 (else fallthrough; alternate target L_0CC1BE)
L_0CC1BE:
  0028: 5b 00 5a 00 00 00 3a 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00
        ; IF_EXPR  ; if !(l[0] == g[973] && GetProperty(l[1], 0) >= 100) goto L_0CC218 (else fallthrough; alternate target L_0CC1F8)
L_0CC1F8:
  0062: af 00 20 00 00 00 01 3a 01 00 00 01 71 22 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8817, 1)
