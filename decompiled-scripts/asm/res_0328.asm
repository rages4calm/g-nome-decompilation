; G-NOME script resource #328 (script ordinal 43)
; script-image virtual address (relative): 0x00002A4C  size: 0x5C (92 bytes)
; file offset: 0x0001C101   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 92/92

  0000: 5b 00 12 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_002A5E (else fallthrough; alternate target L_002A5C)
L_002A5C:
  0010: a2 00                                      RETURN         ; halt / return
L_002A5E:
  0012: af 00 38 00 00 00 01 d4 01 00 00 01 cf 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(207, 10000, 0, 0, 0, 100, 1)
  004A: c4 00 01 00 00 00 90 07 00 00 d0 07 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=1, a1=1936, a2=2000, arg4=0);
