; G-NOME script resource #8389 (script ordinal 1841)
; script-image virtual address (relative): 0x000C351E  size: 0xFA (250 bytes)
; file offset: 0x000DCBD3   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 250/250

  0000: af 00 16 00 00 00 01 06 00 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6()
  0016: 3d 00 00 00 00 00                          FADE_IN        ; FADE_IN(percent=0);
  001C: 5b 00 3e 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0C3578 (else fallthrough; alternate target L_0C3550)
L_0C3550:
  0032: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
  0048: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
L_0C3578:
  005A: df 00 9d 21 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8605);
  0062: af 00 16 00 00 00 01 7c 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8316()
  0078: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  009E: 0e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
  00CC: af 00 2e 00 00 00 01 07 00 00 00 01 03 00 00 00 01 c6 20 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7(3, 8390, 0, 0, 0)
