; G-NOME script resource #1727 (script ordinal 342)
; script-image virtual address (relative): 0x0001DCC6  size: 0x390 (912 bytes)
; file offset: 0x0003737B   chunk: 1   fileIndex: 0
; instructions: 30  tables: 0  covered: 912/912

  0000: 5b 00 50 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_01DD16 (else fallthrough; alternate target L_01DCD6)
L_01DCD6:
  0010: af 00 0e 00 00 00 04 f5 06 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1781]))--
  001E: 5b 00 32 00 00 00 12 00 00 00 02 f5 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1781])) goto L_01DD16 (else fallthrough; alternate target L_01DCF6)
L_01DCF6:
  0030: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  004A: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
L_01DD16:
  0050: af 00 16 00 00 00 01 38 09 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2360()
  0066: af 00 16 00 00 00 02 0c 07 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[1804])
  007C: af 00 3c 00 00 00 01 77 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 25 00 00 00 0d 03 00 00 00 02 00 00 00 01 02 00 00 00 02 ff 13 00 00 0d 03 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxis(l[0], GetProperty(l[0], 37), 2, l[1])
  00B8: 5b 00 62 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_01DDE0 (else fallthrough; alternate target L_01DDA2)
L_01DDA2:
  00DC: af 00 38 00 00 00 01 dd 07 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 03 00 00 00 02 00 00 00 02 ff 13 00 00 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2013(g[973], GetProperty(g[973], 68), l[1])
  0114: 68 00 3e 00 00 00                          JMP            ; goto L_01DE18
L_01DDE0:
  011A: af 00 38 00 00 00 01 79 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 17 00 00 00 0d 03 00 00 00 02 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetTwist(l[0], GetProperty(l[0], 23), l[1])
L_01DE18:
  0152: af 00 3c 00 00 00 01 18 08 00 00 02 fe 13 00 00 01 81 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 18 00 00 00 01 14 00 00 00 0d 03 00 00 00 04 00 00 00 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2072(l[0], StepTwist(l[0], l[1], 24, 20))
  018E: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 5f 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, GetProperty(l[0], 95))
  01C6: af 00 3e 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8f 00 00 00 0d 03 00 00 00 02 00 00 00 02 ff 13 00 00 13 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, GetProperty(l[0], 143) - l[1])
  0204: af 00 12 00 00 00 04 14 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1812] = l[1]
  0216: af 00 20 00 00 00 01 a2 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_418(l[0], l[1])
  0236: 5b 00 44 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 45 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 69)) goto L_01DF40 (else fallthrough; alternate target L_01DF20)
L_01DF20:
  025A: af 00 20 00 00 00 01 a4 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_420(l[0], l[1])
L_01DF40:
  027A: af 00 1a 00 00 00 01 93 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_403(l[0])
  0294: af 00 20 00 00 00 01 11 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2065(l[0], l[1])
  02B4: af 00 20 00 00 00 01 90 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1680(l[0], l[1])
  02D4: 5b 00 bc 00 00 00 24 00 00 00 01 c0 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_1728(l[0], l[1]))) goto L_01E056 (else fallthrough; alternate target L_01DFBE)
L_01DFBE:
  02F8: 5b 00 42 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01E000 (else fallthrough; alternate target L_01DFCE)
L_01DFCE:
  0308: 5b 00 20 00 00 00 1e 00 00 00 01 4c 17 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_5964(l[1])) goto L_01DFEE (else fallthrough; alternate target L_01DFEC)
L_01DFEC:
  0326: a2 00                                      RETURN         ; halt / return
L_01DFEE:
  0328: af 00 12 00 00 00 04 fe 13 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[973]
L_01E000:
  033A: af 00 16 00 00 00 01 c0 04 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1216()
  0350: af 00 20 00 00 00 01 7e 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2174(l[0], l[1])
  0370: af 00 20 00 00 00 01 e0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2272(l[0], l[1])
