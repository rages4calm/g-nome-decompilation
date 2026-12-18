; G-NOME script resource #2136 (script ordinal 631)
; script-image virtual address (relative): 0x00030D86  size: 0x3D4 (980 bytes)
; file offset: 0x0004A43B   chunk: 2   fileIndex: 0
; instructions: 33  tables: 0  covered: 980/980

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_030D9A (else fallthrough; alternate target L_030D98)
L_030D98:
  0012: a2 00                                      RETURN         ; halt / return
L_030D9A:
  0014: 5b 00 0c 02 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_030FA6 (else fallthrough; alternate target L_030DAA)
L_030DAA:
  0024: af 00 2a 00 00 00 01 4e 01 00 00 01 4e 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(78, 1, 1, 1)
  004E: af 00 4a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8a 00 00 00 02 4c 07 00 00 01 99 00 00 00 01 32 00 00 00 01 0a 00 00 00 13 01 32 00 00 00 01 0a 00 00 00 12 0d 02 00 00 00 02 00 00 00 12 0d 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 138, g[1868] + RANDOM_RANGE(50 - 10, 50 + 10))
  0098: 5b 00 56 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_030E74 (else fallthrough; alternate target L_030E34)
L_030E34:
  00AE: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 32 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 50)
  00CE: af 00 1a 00 00 00 01 6d 03 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(l[0])
  00E8: 68 00 26 00 00 00                          JMP            ; goto L_030E94
L_030E74:
  00EE: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 0)
L_030E94:
  010E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 05 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 5)
  0132: af 00 1a 00 00 00 01 27 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2087(l[0])
  014C: af 00 1a 00 00 00 01 a6 01 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_422(l[0])
  0166: 5b 00 68 00 00 00 38 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 ce 03 00 00 17 1e 26 0f 00 00 00 02 fe 13 00 00 02 cf 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[1811] || l[0] == g[974] || l[0] == g[975]) goto L_030F54 (else fallthrough; alternate target L_030F24)
L_030F24:
  019E: af 00 16 00 00 00 01 d4 07 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
  01B4: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
L_030F54:
  01CE: 5b 00 4c 00 00 00 2c 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 13 00 00 00 01 89 08 00 00 0e 02 00 00 00 00 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(script_2185())) goto L_030FA0 (else fallthrough; alternate target L_030F80)
L_030F80:
  01FA: af 00 20 00 00 00 01 59 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2137(l[0], 1)
L_030FA0:
  021A: 68 00 ba 01 00 00                          JMP            ; goto L_03115A
L_030FA6:
  0220: 5b 00 b4 01 00 00 30 00 00 00 02 ff 13 00 00 10 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(!(l[1]) && GetProperty(l[0], 138)) goto L_03115A (else fallthrough; alternate target L_030FD6)
L_030FD6:
  0250: af 00 20 00 00 00 01 5a 08 00 00 02 fe 13 00 00 01 64 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2138(l[0], 100)
  0270: af 00 1a 00 00 00 01 25 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[0])
  028A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8a 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 138, 0)
  02AE: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_031088 (else fallthrough; alternate target L_03105E)
L_03105E:
  02D8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 1)
  02FC: 68 00 7e 00 00 00                          JMP            ; goto L_031100
L_031088:
  0302: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 200) goto L_0310DC (else fallthrough; alternate target L_0310B2)
L_0310B2:
  032C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 2)
  0350: 68 00 2a 00 00 00                          JMP            ; goto L_031100
L_0310DC:
  0356: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 0)
L_031100:
  037A: 5b 00 5a 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03115A (else fallthrough; alternate target L_031116)
L_031116:
  0390: af 00 2a 00 00 00 01 4e 01 00 00 01 db 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(219, 1, 1, 1)
  03BA: af 00 1a 00 00 00 01 6d 03 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(l[0])
