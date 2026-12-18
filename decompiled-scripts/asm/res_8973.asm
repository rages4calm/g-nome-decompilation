; G-NOME script resource #8973 (script ordinal 2031)
; script-image virtual address (relative): 0x000D5CC6  size: 0x19A (410 bytes)
; file offset: 0x000EF37B   chunk: 8   fileIndex: 0
; instructions: 12  tables: 0  covered: 410/410

  0000: 5b 00 66 00 00 00 40 00 00 00 04 be 04 00 00 01 00 00 00 00 03 27 28 00 00 00 01 3d 01 00 00 02 05 00 00 00 04 be 04 00 00 01 00 00 00 00 03 0d 00 00 00 00 02 00 00 00 01 d0 07 00 00 19 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4) && ObjectDistance(g[5], *(uint32_t*)(&g[1214] + (0)*4)) < 2000) goto L_0D5D2C (else fallthrough; alternate target L_0D5D06)
L_0D5D06:
  0040: af 00 20 00 00 00 01 c6 08 00 00 01 d0 07 00 00 01 00 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(2000, 0)
  0060: 68 00 3a 01 00 00                          JMP            ; goto L_0D5E60
L_0D5D2C:
  0066: 5b 00 be 00 00 00 18 00 00 00 04 be 04 00 00 01 00 00 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0D5DEA (else fallthrough; alternate target L_0D5D44)
L_0D5D44:
  007E: af 00 30 00 00 00 01 16 01 00 00 04 71 02 00 00 01 00 00 00 00 03 04 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(*(uint32_t*)(&g[625] + (0)*4), &l[0], &l[1], &l[2])
  00AE: af 00 36 00 00 00 01 72 01 00 00 02 02 00 00 00 02 fe 13 00 00 01 bc 02 00 00 12 01 00 00 00 00 02 00 14 00 00 01 f4 01 00 00 12 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(g[2], l[0] + 700, 0, l[2] + 500)
  00E4: af 00 20 00 00 00 01 55 08 00 00 02 02 00 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(g[2], 1)
  0104: af 00 20 00 00 00 01 61 01 00 00 02 02 00 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_353(g[2], 0)
L_0D5DEA:
  0124: 5b 00 76 00 00 00 16 00 00 00 02 a3 09 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2467] == 0) goto L_0D5E60 (else fallthrough; alternate target L_0D5E00)
L_0D5E00:
  013A: af 00 1a 00 00 00 01 0b 23 00 00 01 03 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8971(3)
  0154: af 00 12 00 00 00 04 a3 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2467] = 1
  0166: af 00 34 00 00 00 01 29 09 00 00 04 be 04 00 00 01 00 00 00 00 03 02 05 00 00 00 01 0a 00 00 00 01 84 03 00 00 01 64 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2345(*(uint32_t*)(&g[1214] + (0)*4), g[5], 10, 900, 100)
