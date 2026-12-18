; G-NOME script resource #7941 (script ordinal 1692)
; script-image virtual address (relative): 0x000B3806  size: 0x6A (106 bytes)
; file offset: 0x000CCEBB   chunk: 7   fileIndex: 0
; instructions: 6  tables: 0  covered: 106/106

  0000: af 00 12 00 00 00 04 3f 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2367] = 1
  0012: 75 00 21 1f 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7969);
  001A: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0B384C (else fallthrough; alternate target L_0B3836)
L_0B3836:
  0030: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0B384C:
  0046: af 00 12 00 00 00 04 3e 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2366] = 0
  0058: c4 00 0c 00 00 00 06 1f 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7942, a2=100, arg4=0);
