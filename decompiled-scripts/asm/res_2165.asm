; G-NOME script resource #2165 (script ordinal 660)
; script-image virtual address (relative): 0x00032FD2  size: 0x1F0 (496 bytes)
; file offset: 0x0004C687   chunk: 2   fileIndex: 0
; instructions: 20  tables: 1  covered: 496/496
; embedded 0xdc table: 4 x 12 bytes at 0x0003317E..0x000331AE (owner L_033068)

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 39)
  0026: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 92)
  004C: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  005E: 5b 00 14 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_033044 (else fallthrough; alternate target L_033042)
L_033042:
  0070: a2 00                                      RETURN         ; halt / return
L_033044:
  0072: e3 00 7e 01 00 00 24 00 00 00 02 03 14 00 00 01 13 01 00 00 02 01 14 00 00 0d 06 00 00 00 01 00 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[5] <= GetNumClumps(l[3])) goto L_0331C2 (else fallthrough; alternate target L_033068)
L_033068:
  0096: db 00 16 00 00 00 16 01 00 00 46 01 00 00 04 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x3317e; default -> L_0331AE
L_03307E:
  00AC: af 00 24 00 00 00 01 70 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjPerspective(l[0], l[5], l[2])
  00D0: 68 00 0c 01 00 00                          JMP            ; goto L_0331AE
L_0330A8:
  00D6: 5b 00 58 00 00 00 28 00 00 00 01 f2 08 00 00 02 fe 13 00 00 02 02 14 00 00 02 03 14 00 00 0e 06 00 00 00 03 00 00 00 00
        ; IF_EXPR  ; if !(script_2290(l[0], l[4], l[5])) goto L_033100 (else fallthrough; alternate target L_0330D0)
L_0330D0:
  00FE: af 00 2a 00 00 00 01 6f 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 01 02 00 00 00 15 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjOpacity(l[0], l[5], l[2] / 2)
  0128: 68 00 2a 00 00 00                          JMP            ; goto L_033124
L_033100:
  012E: af 00 24 00 00 00 01 6f 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjOpacity(l[0], l[5], l[2])
L_033124:
  0152: 68 00 8a 00 00 00                          JMP            ; goto L_0331AE
L_03312A:
  0158: af 00 24 00 00 00 01 71 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjDoubleface(l[0], l[5], l[2])
  017C: 68 00 60 00 00 00                          JMP            ; goto L_0331AE
L_033154:
  0182: af 00 24 00 00 00 01 61 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetClumpHints(l[0], l[5], l[2])
  01A6: 68 00 36 00 00 00                          JMP            ; goto L_0331AE
; --- embedded switch table: 4 records x 12 bytes ---
  01AC: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_033194, flag=0, pad=0
  01B8: dc 00 01 00 00 00 40 00 00 00 00 00  .dc_table value=1 (1), target=L_0331CA, flag=0, pad=0
  01C4: dc 00 02 00 00 00 c2 00 00 00 00 00  .dc_table value=2 (2), target=L_033258, flag=0, pad=0
  01D0: dc 00 03 00 00 00 ec 00 00 00 00 00  .dc_table value=3 (3), target=L_03328E, flag=0, pad=0
L_0331AE:
  01DC: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  01EA: 68 00 88 fe ff ff                          JMP            ; goto L_033044
