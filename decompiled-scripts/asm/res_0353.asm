; G-NOME script resource #353 (script ordinal 64)
; script-image virtual address (relative): 0x00003934  size: 0x40 (64 bytes)
; file offset: 0x0001CFE9   chunk: 0   fileIndex: 0
; instructions: 2  tables: 0  covered: 64/64

  0000: 5b 00 40 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 01 05 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[1] >= 0 && l[1] < 5) goto L_003974 (else fallthrough; alternate target L_00395C)
L_00395C:
  0028: af 00 18 00 00 00 04 be 04 00 00 02 ff 13 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1214] + l[1]*4) = l[0]
