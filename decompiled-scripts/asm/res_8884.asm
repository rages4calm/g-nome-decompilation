; G-NOME script resource #8884 (script ordinal 1973)
; script-image virtual address (relative): 0x000CFD90  size: 0xD2 (210 bytes)
; file offset: 0x000E9445   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 210/210

  0000: 5b 00 72 00 00 00 28 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 27 0f 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[373] && l[1] == g[1]) goto L_0CFE02 (else fallthrough; alternate target L_0CFDB8)
L_0CFDB8:
  0028: 5b 00 44 00 00 00 12 00 00 00 02 9e 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2462])) goto L_0CFDFC (else fallthrough; alternate target L_0CFDCA)
L_0CFDCA:
  003A: af 00 20 00 00 00 01 3a 01 00 00 01 a9 22 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8873, 2)
  005A: af 00 12 00 00 00 04 9e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2462] = 1
L_0CFDFC:
  006C: 68 00 66 00 00 00                          JMP            ; goto L_0CFE62
L_0CFE02:
  0072: 5b 00 60 00 00 00 40 00 00 00 02 fe 13 00 00 04 07 01 00 00 01 00 00 00 00 03 17 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[263] + (0)*4) && GetProperty(l[1], 115) == 0) goto L_0CFE62 (else fallthrough; alternate target L_0CFE42)
L_0CFE42:
  00B2: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
