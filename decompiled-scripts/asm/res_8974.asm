; G-NOME script resource #8974 (script ordinal 2032)
; script-image virtual address (relative): 0x000D5E60  size: 0x21A (538 bytes)
; file offset: 0x000EF515   chunk: 8   fileIndex: 0
; instructions: 21  tables: 0  covered: 538/538

  0000: 5b 00 14 00 00 00 12 00 00 00 02 05 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[5])) goto L_0D5E74 (else fallthrough; alternate target L_0D5E72)
L_0D5E72:
  0012: a2 00                                      RETURN         ; halt / return
L_0D5E74:
  0014: 5b 00 94 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0D5F08 (else fallthrough; alternate target L_0D5E8A)
L_0D5E8A:
  002A: af 00 20 00 00 00 01 7e 20 00 00 01 08 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(8, 2)
  004A: af 00 12 00 00 00 04 a4 09 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2468] = 2
  005C: 5b 00 4a 00 00 00 34 00 00 00 02 01 00 00 00 27 22 00 00 00 01 3d 01 00 00 02 05 00 00 00 02 01 00 00 00 0d 03 00 00 00 02 00 00 00 01 e8 03 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[1] && ObjectDistance(g[5], g[1]) < 1000) goto L_0D5F06 (else fallthrough; alternate target L_0D5EF0)
L_0D5EF0:
  0090: af 00 16 00 00 00 01 0d 23 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8973()
L_0D5F06:
  00A6: a2 00                                      RETURN         ; halt / return
L_0D5F08:
  00A8: 5b 00 da 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0D5FE2 (else fallthrough; alternate target L_0D5F1E)
L_0D5F1E:
  00BE: af 00 1a 00 00 00 01 a1 01 00 00 02 05 00 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(g[5])
  00D8: af 00 20 00 00 00 01 10 08 00 00 02 05 00 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[5], 0)
  00F8: af 00 24 00 00 00 01 2b 09 00 00 02 05 00 00 00 01 02 00 00 00 01 e8 03 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(g[5], 2, 1000)
  011C: af 00 1a 00 00 00 01 0b 23 00 00 02 a4 09 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8971(g[2468])
  0136: 5b 00 4a 00 00 00 34 00 00 00 02 01 00 00 00 27 22 00 00 00 01 3d 01 00 00 02 05 00 00 00 02 01 00 00 00 0d 03 00 00 00 02 00 00 00 01 e8 03 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[1] && ObjectDistance(g[5], g[1]) < 1000) goto L_0D5FE0 (else fallthrough; alternate target L_0D5FCA)
L_0D5FCA:
  016A: af 00 16 00 00 00 01 0d 23 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8973()
L_0D5FE0:
  0180: a2 00                                      RETURN         ; halt / return
L_0D5FE2:
  0182: 5b 00 98 00 00 00 1c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4)) goto L_0D607A (else fallthrough; alternate target L_0D5FFE)
L_0D5FFE:
  019E: 5b 00 7a 00 00 00 34 00 00 00 02 01 00 00 00 27 22 00 00 00 01 3d 01 00 00 02 05 00 00 00 02 01 00 00 00 0d 03 00 00 00 02 00 00 00 01 e8 03 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[1] && ObjectDistance(g[5], g[1]) < 1000) goto L_0D6078 (else fallthrough; alternate target L_0D6032)
L_0D6032:
  01D2: 5b 00 46 00 00 00 30 00 00 00 01 3d 01 00 00 02 01 00 00 00 04 be 04 00 00 01 00 00 00 00 03 0d 03 00 00 00 02 00 00 00 01 e8 03 00 00 19 00 00
        ; IF_EXPR  ; if !(ObjectDistance(g[1], *(uint32_t*)(&g[1214] + (0)*4)) < 1000) goto L_0D6078 (else fallthrough; alternate target L_0D6062)
L_0D6062:
  0202: af 00 16 00 00 00 01 0d 23 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8973()
L_0D6078:
  0218: a2 00                                      RETURN         ; halt / return
