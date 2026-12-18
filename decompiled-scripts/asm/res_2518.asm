; G-NOME script resource #2518 (script ordinal 851)
; script-image virtual address (relative): 0x00048B54  size: 0x18 (24 bytes)
; file offset: 0x00062209   chunk: 2   fileIndex: 0
; instructions: 2  tables: 0  covered: 24/24

  0000: 5b 00 18 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_048B6C (else fallthrough; alternate target L_048B64)
L_048B64:
  0010: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
