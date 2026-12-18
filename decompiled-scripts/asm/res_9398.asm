; G-NOME script resource #9398 (script ordinal 2304)
; script-image virtual address (relative): 0x000F5108  size: 0xA4 (164 bytes)
; file offset: 0x0010E7BD   chunk: 10   fileIndex: 0
; instructions: 5  tables: 0  covered: 164/164

  0000: 5b 00 a4 00 00 00 28 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 8f 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[397] || l[0] == g[399]) goto L_0F51AC (else fallthrough; alternate target L_0F5130)
L_0F5130:
  0028: 5b 00 5c 00 00 00 3c 00 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 01 00 00 00 02 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2081(g[973], 54) == GetProperty(l[0], 54)) goto L_0F518C (else fallthrough; alternate target L_0F516C)
L_0F516C:
  0064: af 00 1a 00 00 00 01 c9 08 00 00 01 64 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(100)
  007E: 68 00 26 00 00 00                          JMP            ; goto L_0F51AC
L_0F518C:
  0084: af 00 20 00 00 00 01 c6 08 00 00 01 64 00 00 00 01 01 00 00 00 0f 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(100, -1)
