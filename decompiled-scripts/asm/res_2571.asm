; G-NOME script resource #2571 (script ordinal 887)
; script-image virtual address (relative): 0x0004C4CC  size: 0xF4 (244 bytes)
; file offset: 0x00065B81   chunk: 3   fileIndex: 0
; instructions: 9  tables: 0  covered: 244/244

  0000: af 00 0e 00 00 00 04 4c 07 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1868]))++
  000E: af 00 1a 00 00 00 01 d1 04 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1233(0)
  0028: 5b 00 32 00 00 00 1c 00 00 00 02 4c 07 00 00 01 78 00 00 00 16 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] % 120 == 0) goto L_04C526 (else fallthrough; alternate target L_04C510)
L_04C510:
  0044: af 00 16 00 00 00 01 1d 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2333()
L_04C526:
  005A: 5b 00 52 00 00 00 3c 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 00 00 00 00 00 00 00 00 1d 27 15 00 00 00 02 4c 07 00 00 01 14 00 00 00 16 01 00 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost() && g[1868] % 20 == 0) goto L_04C578 (else fallthrough; alternate target L_04C562)
L_04C562:
  0096: af 00 16 00 00 00 01 ff 0e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3839()
L_04C578:
  00AC: 5b 00 36 00 00 00 1c 00 00 00 02 4c 07 00 00 01 03 00 00 00 16 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] % 3 == 0) goto L_04C5AE (else fallthrough; alternate target L_04C594)
L_04C594:
  00C8: af 00 1a 00 00 00 01 69 06 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1641(g[973])
L_04C5AE:
  00E2: c4 00 0d 00 00 00 0b 0a 00 00 e8 03 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=13, a1=2571, a2=1000, arg4=0);
