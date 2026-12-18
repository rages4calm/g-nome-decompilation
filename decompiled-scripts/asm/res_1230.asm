; G-NOME script resource #1230 (script ordinal 239)
; script-image virtual address (relative): 0x000125EA  size: 0xA4 (164 bytes)
; file offset: 0x0002BC9F   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 164/164

  0000: 5b 00 a4 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_01268E (else fallthrough; alternate target L_0125FA)
L_0125FA:
  0010: 5b 00 4a 00 00 00 12 00 00 00 02 13 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1811])) goto L_012644 (else fallthrough; alternate target L_01260C)
L_01260C:
  0022: af 00 38 00 00 00 04 13 07 00 00 01 20 09 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 72 00 00 00 0d 00 00 00 00 02 00 00 00 0e 00 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = script_2336(g[973], GetProperty(g[973], 114))
L_012644:
  005A: 5b 00 4a 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_01268E (else fallthrough; alternate target L_012654)
L_012654:
  006A: af 00 20 00 00 00 01 d0 04 00 00 02 cd 03 00 00 02 13 07 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1232(g[973], g[1811])
  008A: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
