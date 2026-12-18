; G-NOME script resource #2191 (script ordinal 683)
; script-image virtual address (relative): 0x00034216  size: 0x174 (372 bytes)
; file offset: 0x0004D8CB   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 372/372

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 cc 03 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 4) goto L_034244 (else fallthrough; alternate target L_03422C)
L_03422C:
  0016: af 00 16 00 00 00 01 90 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2192()
  002C: a2 00                                      RETURN         ; halt / return
L_034244:
  002E: af 00 12 00 00 00 04 1b 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1819] = 0
  0040: af 00 1a 00 00 00 01 60 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraYaw(0)
  005A: af 00 1a 00 00 00 01 5e 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(0)
  0074: 5b 00 2e 00 00 00 16 00 00 00 02 cc 03 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 2) goto L_0342B8 (else fallthrough; alternate target L_0342A0)
L_0342A0:
  008A: c4 00 06 00 00 00 92 08 00 00 28 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=6, a1=2194, a2=40, arg4=0);
  009C: 68 00 d8 00 00 00                          JMP            ; goto L_03438A
L_0342B8:
  00A2: 5b 00 d2 00 00 00 16 00 00 00 02 cc 03 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 1) goto L_03438A (else fallthrough; alternate target L_0342CE)
L_0342CE:
  00B8: af 00 12 00 00 00 04 cc 03 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[972] = 2
  00CA: af 00 2e 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 2c 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], 0, 0, 44, 0)
  00F8: af 00 16 00 00 00 01 c9 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  010E: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  0128: af 00 1a 00 00 00 01 53 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_339(1)
  0142: af 00 20 00 00 00 01 59 08 00 00 02 cd 03 00 00 01 01 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2137(g[973], 1)
  0162: c4 00 06 00 00 00 91 08 00 00 28 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=6, a1=2193, a2=40, arg4=0);
