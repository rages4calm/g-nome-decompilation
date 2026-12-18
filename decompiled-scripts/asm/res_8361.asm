; G-NOME script resource #8361 (script ordinal 1813)
; script-image virtual address (relative): 0x000C2826  size: 0x48 (72 bytes)
; file offset: 0x000DBEDB   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 72/72

  0000: 5b 00 30 00 00 00 18 00 00 00 02 89 08 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[2185] == -1) goto L_0C2856 (else fallthrough; alternate target L_0C283E)
L_0C283E:
  0018: af 00 16 00 00 00 01 9e 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  002E: a2 00                                      RETURN         ; halt / return
L_0C2856:
  0030: 02 00                                      NOP            ; nop();
  0032: af 00 16 00 00 00 01 75 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7541()
