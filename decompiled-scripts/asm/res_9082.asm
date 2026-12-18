; G-NOME script resource #9082 (script ordinal 2090)
; script-image virtual address (relative): 0x000DDBE2  size: 0x20 (32 bytes)
; file offset: 0x000F7297   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 32/32

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 1e 00 00 00 1c 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (0)*4)) goto L_0DDC02 (else fallthrough; alternate target L_0DDC00)
L_0DDC00:
  001E: 02 00                                      NOP            ; nop();
