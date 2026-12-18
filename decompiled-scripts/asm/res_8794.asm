; G-NOME script resource #8794 (script ordinal 1911)
; script-image virtual address (relative): 0x000C9EF0  size: 0x36 (54 bytes)
; file offset: 0x000E35A5   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 54/54

  0000: 5b 00 36 00 00 00 12 00 00 00 02 87 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2439])) goto L_0C9F26 (else fallthrough; alternate target L_0C9F02)
L_0C9F02:
  0012: af 00 12 00 00 00 04 c5 04 00 00 01 56 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 8790
  0024: c4 00 13 00 00 00 6e 01 00 00 70 17 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=19, a1=366, a2=6000, arg4=0);
