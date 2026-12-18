; G-NOME script resource #9186 (script ordinal 2162)
; script-image virtual address (relative): 0x000E76D8  size: 0x15C (348 bytes)
; file offset: 0x00100D8D   chunk: 9   fileIndex: 0
; instructions: 12  tables: 0  covered: 348/348

  0000: af 00 12 00 00 00 04 bc 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2492] = 1
  0012: c4 00 0f 00 00 00 e3 23 00 00 b8 0b 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=15, a1=9187, a2=3000, arg4=0);
  0024: af 00 1a 00 00 00 01 87 06 00 00 02 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[1])
  003E: 5b 00 52 00 00 00 24 00 00 00 01 17 01 00 00 02 01 00 00 00 01 7f 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[1], 127)) goto L_0E7768 (else fallthrough; alternate target L_0E773A)
L_0E773A:
  0062: af 00 2e 00 00 00 01 87 06 00 00 01 17 01 00 00 02 01 00 00 00 01 7f 00 00 00 0d 00 00 00 00 02 00 00 00 0e 00 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(GetProperty(g[1], 127))
L_0E7768:
  0090: af 00 20 00 00 00 01 87 06 00 00 04 be 04 00 00 01 00 00 00 00 03 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(*(uint32_t*)(&g[1214] + (0)*4))
  00B0: af 00 20 00 00 00 01 87 06 00 00 04 be 04 00 00 01 01 00 00 00 03 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(*(uint32_t*)(&g[1214] + (1)*4))
  00D0: 5b 00 36 00 00 00 1c 00 00 00 04 be 04 00 00 01 00 00 00 00 03 02 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4) != g[2]) goto L_0E77DE (else fallthrough; alternate target L_0E77C4)
L_0E77C4:
  00EC: af 00 1a 00 00 00 01 87 06 00 00 02 02 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[2])
L_0E77DE:
  0106: 5b 00 36 00 00 00 1c 00 00 00 04 be 04 00 00 01 01 00 00 00 03 02 05 00 00 00 1c 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (1)*4) != g[5]) goto L_0E7814 (else fallthrough; alternate target L_0E77FA)
L_0E77FA:
  0122: af 00 1a 00 00 00 01 87 06 00 00 02 05 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[5])
L_0E7814:
  013C: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
