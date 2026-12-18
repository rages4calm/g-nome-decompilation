; G-NOME script resource #342 (script ordinal 56)
; script-image virtual address (relative): 0x000033A4  size: 0x19C (412 bytes)
; file offset: 0x0001CA59   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 412/412

  0000: 5b 00 18 00 00 00 16 00 00 00 02 b9 04 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1209] == 0) goto L_0033BC (else fallthrough; alternate target L_0033BA)
L_0033BA:
  0016: a2 00                                      RETURN         ; halt / return
L_0033BC:
  0018: 5b 00 26 00 00 00 10 00 00 00 02 ba 04 00 00 00
        ; IF_EXPR  ; if !(g[1210]) goto L_0033E2 (else fallthrough; alternate target L_0033CC)
L_0033CC:
  0028: af 00 16 00 00 00 02 ba 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[1210])
L_0033E2:
  003E: 5b 00 2c 00 00 00 18 00 00 00 02 b8 04 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[1208] == -1) goto L_00340E (else fallthrough; alternate target L_0033FA)
L_0033FA:
  0056: af 00 12 00 00 00 04 bb 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1211] = 0
  0068: a2 00                                      RETURN         ; halt / return
L_00340E:
  006A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  007C: af 00 2a 00 00 00 04 bb 04 00 00 01 52 00 00 00 02 b9 04 00 00 02 b8 04 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1211] = ARRAY_GET(g[1209], g[1208], 0)
  00A6: af 00 12 00 00 00 04 bc 04 00 00 02 b8 04 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1212] = g[1208]
  00B8: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 b9 04 00 00 02 b8 04 00 00 01 02 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1209], g[1208], 2)
  00E2: af 00 2a 00 00 00 04 ba 04 00 00 01 52 00 00 00 02 b9 04 00 00 02 b8 04 00 00 01 03 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1210] = ARRAY_GET(g[1209], g[1208], 3)
  010C: 5b 00 54 00 00 00 1c 00 00 00 02 44 08 00 00 10 27 09 00 00 00 02 bb 04 00 00 1d 00
        ; IF_EXPR  ; if !(!(g[2116]) && g[1211]) goto L_003504 (else fallthrough; alternate target L_0034CC)
L_0034CC:
  0128: af 00 38 00 00 00 01 d4 01 00 00 02 bb 04 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(g[1211], 10000, 0, 0, 0, 200, 0)
L_003504:
  0160: af 00 2a 00 00 00 04 b8 04 00 00 01 52 00 00 00 02 b9 04 00 00 02 b8 04 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1208] = ARRAY_GET(g[1209], g[1208], 1)
  018A: c4 00 03 00 00 00 56 01 00 00 fe 13 00 00 01 00 01 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=3, a1=342, a2=l[0], arg4=0);
