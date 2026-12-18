; G-NOME script resource #5939 (script ordinal 1342)
; script-image virtual address (relative): 0x0007804C  size: 0x302 (770 bytes)
; file offset: 0x00091701   chunk: 4   fileIndex: 0
; instructions: 25  tables: 0  covered: 770/770

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0012: 5b 00 f0 02 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07834E (else fallthrough; alternate target L_07806E)
L_07806E:
  0022: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 36 00 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 54, l[1])
  0046: af 00 20 00 00 00 01 99 01 00 00 02 fe 13 00 00 02 00 14 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], l[2])
  0066: af 00 18 00 00 00 04 03 14 00 00 04 e6 07 00 00 02 01 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[2022] + (l[3])*4)
  007E: 5b 00 90 01 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_07825A (else fallthrough; alternate target L_0780DC)
L_0780DC:
  0090: 5b 00 14 01 00 00 10 00 00 00 02 c0 07 00 00 00
        ; IF_EXPR  ; if !(g[1984]) goto L_0781F0 (else fallthrough; alternate target L_0780EC)
L_0780EC:
  00A0: 5b 00 d8 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 06 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_0781C4 (else fallthrough; alternate target L_078110)
L_078110:
  00C4: af 00 26 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 01 01 00 00 00 0f 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, -1)
  00EA: af 00 1a 00 00 00 01 46 17 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[0])
  0104: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 f4 01 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 500)
  0128: af 00 30 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 80 00 00 00 01 88 13 00 00 01 0b 00 00 00 02 01 14 00 00 14 12 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 128, 5000 + 11 * l[3])
  0158: af 00 1a 00 00 00 01 69 17 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5993(l[0])
  0172: 68 00 2c 00 00 00                          JMP            ; goto L_0781EA
L_0781C4:
  0178: af 00 26 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 01 01 00 00 00 0f 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, -1)
L_0781EA:
  019E: 68 00 6a 00 00 00                          JMP            ; goto L_078254
L_0781F0:
  01A4: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 e8 03 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], 0, 1000, 0)
  01CE: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  01EE: af 00 1a 00 00 00 01 26 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2086(l[0])
L_078254:
  0208: 68 00 fa 00 00 00                          JMP            ; goto L_07834E
L_07825A:
  020E: af 00 30 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 88 13 00 00 01 0b 00 00 00 02 01 14 00 00 14 12 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 5000 + 11 * l[3])
  023E: af 00 30 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 80 00 00 00 01 88 13 00 00 01 0b 00 00 00 02 01 14 00 00 14 12 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 128, 5000 + 11 * l[3])
  026E: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 99 00 00 00 01 00 00 00 00 01 d0 07 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, RANDOM_RANGE(0, 2000))
  02A6: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 99 00 00 00 01 00 00 00 00 01 e8 03 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, RANDOM_RANGE(0, 1000))
  02DE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, l[5])
