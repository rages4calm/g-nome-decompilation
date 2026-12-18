; G-NOME script resource #8940 (script ordinal 2009)
; script-image virtual address (relative): 0x000D3C54  size: 0x1D2 (466 bytes)
; file offset: 0x000ED309   chunk: 8   fileIndex: 0
; instructions: 21  tables: 0  covered: 466/466

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D3C82 (else fallthrough; alternate target L_0D3C6A)
L_0D3C6A:
  0016: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0028: 68 00 e6 00 00 00                          JMP            ; goto L_0D3D62
L_0D3C82:
  002E: 5b 00 44 00 00 00 28 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[5] || l[0] == g[2]) goto L_0D3CC6 (else fallthrough; alternate target L_0D3CAA)
L_0D3CAA:
  0056: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  006C: 68 00 a2 00 00 00                          JMP            ; goto L_0D3D62
L_0D3CC6:
  0072: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0D3D14 (else fallthrough; alternate target L_0D3CF4)
L_0D3CF4:
  00A0: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  00BA: 68 00 54 00 00 00                          JMP            ; goto L_0D3D62
L_0D3D14:
  00C0: 5b 00 4e 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (0)*4)) goto L_0D3D62 (else fallthrough; alternate target L_0D3D30)
L_0D3D30:
  00DC: af 00 18 00 00 00 04 21 00 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 0*4) = 0
  00F4: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0D3D62:
  010E: 5b 00 3a 00 00 00 20 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_4(l[0]))) goto L_0D3D9C (else fallthrough; alternate target L_0D3D82)
L_0D3D82:
  012E: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
L_0D3D9C:
  0148: 5b 00 18 00 00 00 16 00 00 00 02 c3 02 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[707] < 0) goto L_0D3DB4 (else fallthrough; alternate target L_0D3DB2)
L_0D3DB2:
  015E: a2 00                                      RETURN         ; halt / return
L_0D3DB4:
  0160: 5b 00 32 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(l[0], g[973])) goto L_0D3DE6 (else fallthrough; alternate target L_0D3DD8)
L_0D3DD8:
  0184: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
L_0D3DE6:
  0192: 5b 00 40 00 00 00 16 00 00 00 02 c3 02 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[707] == 3) goto L_0D3E26 (else fallthrough; alternate target L_0D3DFC)
L_0D3DFC:
  01A8: af 00 16 00 00 00 01 ed 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8941()
  01BE: af 00 14 00 00 00 04 c3 02 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[707] = -1
