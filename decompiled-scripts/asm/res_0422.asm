; G-NOME script resource #422 (script ordinal 131)
; script-image virtual address (relative): 0x00007CC8  size: 0x3BA (954 bytes)
; file offset: 0x0002137D   chunk: 0   fileIndex: 0
; instructions: 32  tables: 0  covered: 954/954

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_007CFE:
  0036: e3 00 84 03 00 00 16 00 00 00 02 ff 13 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[1817]) goto L_008082 (else fallthrough; alternate target L_007D14)
L_007D14:
  004C: 5b 00 5a 03 00 00 16 00 00 00 04 0d 03 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[1])*4)) goto L_00806E (else fallthrough; alternate target L_007D2A)
L_007D2A:
  0062: 5b 00 5a 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 3e 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62) == l[0]) goto L_007D84 (else fallthrough; alternate target L_007D5A)
L_007D5A:
  0092: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 3e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62, 0)
L_007D84:
  00BC: 5b 00 5a 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 46 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 70) == l[0]) goto L_007DDE (else fallthrough; alternate target L_007DB4)
L_007DB4:
  00EC: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 46 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 70, 0)
L_007DDE:
  0116: 5b 00 5a 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8e 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 142) == l[0]) goto L_007E38 (else fallthrough; alternate target L_007E0E)
L_007E0E:
  0146: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 142, 0)
L_007E38:
  0170: 5b 00 5a 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8d 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 141) == l[0]) goto L_007E92 (else fallthrough; alternate target L_007E68)
L_007E68:
  01A0: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8d 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 141, 0)
L_007E92:
  01CA: 5b 00 5a 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 7f 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 127) == l[0]) goto L_007EEC (else fallthrough; alternate target L_007EC2)
L_007EC2:
  01FA: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 7f 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 127, 0)
L_007EEC:
  0224: af 00 2c 00 00 00 04 02 14 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 3a 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 58)
  0250: 5b 00 56 01 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_00806E (else fallthrough; alternate target L_007F28)
L_007F28:
  0260: af 00 26 00 00 00 04 04 14 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_HEADER_FIELD(l[4], 0)
  0286: af 00 26 00 00 00 04 05 14 00 00 01 44 00 00 00 02 02 14 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_HEADER_FIELD(l[4], 1)
  02AC: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_007F86:
  02BE: e3 00 e8 00 00 00 16 00 00 00 02 00 14 00 00 02 04 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[6]) goto L_00806E (else fallthrough; alternate target L_007F9C)
L_007F9C:
  02D4: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_007FAE:
  02E6: e3 00 ac 00 00 00 16 00 00 00 02 01 14 00 00 02 05 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[7]) goto L_00805A (else fallthrough; alternate target L_007FC4)
L_007FC4:
  02FC: 5b 00 82 00 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 0d 08 00 00 00 03 00 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[2], l[3]) == l[0]) goto L_008046 (else fallthrough; alternate target L_007FF2)
L_007FF2:
  032A: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 00 14 00 00 02 01 14 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[2], l[3])
  0354: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 3e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62, 0)
L_008046:
  037E: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  038C: 68 00 5a ff ff ff                          JMP            ; goto L_007FAE
L_00805A:
  0392: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  03A0: 68 00 1e ff ff ff                          JMP            ; goto L_007F86
L_00806E:
  03A6: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  03B4: 68 00 82 fc ff ff                          JMP            ; goto L_007CFE
