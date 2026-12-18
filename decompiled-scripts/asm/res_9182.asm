; G-NOME script resource #9182 (script ordinal 2158)
; script-image virtual address (relative): 0x000E7442  size: 0x76 (118 bytes)
; file offset: 0x00100AF7   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 118/118

  0000: 5b 00 76 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0E74B8 (else fallthrough; alternate target L_0E7458)
L_0E7458:
  0016: af 00 2a 00 00 00 01 4e 01 00 00 01 8d 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(141, 1, 1, 1)
  0040: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 02 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 2, 0)
  0064: c4 00 12 00 00 00 df 23 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9183, a2=10000, arg4=0);
