; G-NOME script resource #7756 (script ordinal 1681)
; script-image virtual address (relative): 0x000AF2C6  size: 0x36 (54 bytes)
; file offset: 0x000C897B   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 54/54

  0000: 5b 00 12 00 00 00 10 00 00 00 02 32 09 00 00 00
        ; IF_EXPR  ; if !(g[2354]) goto L_0AF2D8 (else fallthrough; alternate target L_0AF2D6)
L_0AF2D6:
  0010: a2 00                                      RETURN         ; halt / return
L_0AF2D8:
  0012: af 00 12 00 00 00 04 32 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2354] = 1
  0024: c4 00 0f 00 00 00 4d 1e 00 00 f4 01 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=15, a1=7757, a2=500, arg4=0);
