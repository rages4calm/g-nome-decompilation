; G-NOME script resource #9114 (script ordinal 2109)
; script-image virtual address (relative): 0x000E07EC  size: 0x3A (58 bytes)
; file offset: 0x000F9EA1   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 58/58

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 cd 03 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[973] == g[1]) goto L_0E0826 (else fallthrough; alternate target L_0E0802)
L_0E0802:
  0016: af 00 12 00 00 00 04 dd 02 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[733] = l[0]
  0028: c4 00 12 00 00 00 9b 23 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9115, a2=10000, arg4=0);
