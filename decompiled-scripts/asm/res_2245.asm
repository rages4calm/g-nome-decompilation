; G-NOME script resource #2245 (script ordinal 720)
; script-image virtual address (relative): 0x00039D66  size: 0x1DC (476 bytes)
; file offset: 0x0005341B   chunk: 2   fileIndex: 0
; instructions: 21  tables: 0  covered: 476/476

  0000: 6d 00 09 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=9, mode=0);
  0008: af 00 16 00 00 00 01 74 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6004()
  001E: 5b 00 a4 01 00 00 1c 00 00 00 02 d6 03 00 00 27 0a 00 00 00 02 be 07 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[982] && !(g[1982])) goto L_039F28 (else fallthrough; alternate target L_039DA0)
L_039DA0:
  003A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_039DB2:
  004C: e3 00 a6 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_039E58 (else fallthrough; alternate target L_039DC8)
L_039DC8:
  0062: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 0)
  008C: 5b 00 52 00 00 00 16 00 00 00 02 00 14 00 00 02 ba 08 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == g[2234]) goto L_039E44 (else fallthrough; alternate target L_039E08)
L_039E08:
  00A2: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 1)
  00CC: af 00 12 00 00 00 04 fe 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 8
L_039E44:
  00DE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00EC: 68 00 60 ff ff ff                          JMP            ; goto L_039DB2
L_039E58:
  00F2: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_039E6A:
  0104: e3 00 be 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_039F28 (else fallthrough; alternate target L_039E80)
L_039E80:
  011A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 1)
  0144: 5b 00 6a 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == l[3]) goto L_039F14 (else fallthrough; alternate target L_039EC0)
L_039EC0:
  015A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 0)
  0184: 5b 00 2a 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_039F14 (else fallthrough; alternate target L_039EFA)
L_039EFA:
  0194: af 00 1a 00 00 00 01 13 1f 00 00 02 00 14 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7955(l[2])
L_039F14:
  01AE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  01BC: 68 00 48 ff ff ff                          JMP            ; goto L_039E6A
L_039F28:
  01C2: af 00 1a 00 00 00 01 c3 08 00 00 01 02 00 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2243(2)
