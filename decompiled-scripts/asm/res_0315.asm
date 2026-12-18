; G-NOME script resource #315 (script ordinal 32)
; script-image virtual address (relative): 0x0000239E  size: 0x1E6 (486 bytes)
; file offset: 0x0001BA53   chunk: 0   fileIndex: 0
; instructions: 21  tables: 0  covered: 486/486

  0000: 5b 00 1e 00 00 00 1c 00 00 00 02 43 08 00 00 26 0a 00 00 00 02 af 04 00 00 10 1e 00
        ; IF_EXPR  ; if !(g[2115] || !(g[1199])) goto L_0023BC (else fallthrough; alternate target L_0023BA)
L_0023BA:
  001C: a2 00                                      RETURN         ; halt / return
L_0023BC:
  001E: 5b 00 38 00 00 00 16 00 00 00 02 b2 04 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[1202] > 0) goto L_0023F4 (else fallthrough; alternate target L_0023D2)
L_0023D2:
  0034: c4 00 00 00 00 00 3b 01 00 00 e8 03 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=0, a1=315, a2=1000, arg4=0);
  0046: af 00 0e 00 00 00 04 b2 04 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1202]))--
  0054: a2 00                                      RETURN         ; halt / return
L_0023F4:
  0056: 5b 00 3c 00 00 00 10 00 00 00 02 b4 04 00 00 00
        ; IF_EXPR  ; if !(g[1204]) goto L_002430 (else fallthrough; alternate target L_002404)
L_002404:
  0066: af 00 26 00 00 00 04 fe 13 00 00 01 99 00 00 00 01 02 00 00 00 01 13 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = RANDOM_RANGE(2, 19)
  008C: 68 00 40 01 00 00                          JMP            ; goto L_00256A
L_002430:
  0092: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 af 04 00 00 02 b0 04 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1199], g[1200], 0)
  00BC: 5b 00 3e 00 00 00 10 00 00 00 02 b1 04 00 00 00
        ; IF_EXPR  ; if !(g[1201]) goto L_002498 (else fallthrough; alternate target L_00246A)
L_00246A:
  00CC: af 00 0e 00 00 00 04 b1 04 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1201]))--
  00DA: af 00 1a 00 00 00 01 39 01 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_313(l[0])
  00F4: 68 00 d8 00 00 00                          JMP            ; goto L_00256A
L_002498:
  00FA: af 00 2a 00 00 00 04 b0 04 00 00 01 52 00 00 00 02 af 04 00 00 02 b0 04 00 00 01 02 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1200] = ARRAY_GET(g[1199], g[1200], 2)
  0124: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 af 04 00 00 02 b0 04 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1199], g[1200], 0)
  014E: af 00 2a 00 00 00 04 b1 04 00 00 01 52 00 00 00 02 af 04 00 00 02 b0 04 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1201] = ARRAY_GET(g[1199], g[1200], 1)
  0178: 5b 00 54 00 00 00 18 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[0] == -1) goto L_00256A (else fallthrough; alternate target L_00252E)
L_00252E:
  0190: af 00 16 00 00 00 01 3c 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_316()
  01A6: af 00 26 00 00 00 04 fe 13 00 00 01 99 00 00 00 01 02 00 00 00 01 13 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = RANDOM_RANGE(2, 19)
L_00256A:
  01CC: af 00 1a 00 00 00 01 39 01 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_313(l[0])
