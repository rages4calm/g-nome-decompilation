; G-NOME script resource #1229 (script ordinal 238)
; script-image virtual address (relative): 0x000123A4  size: 0x246 (582 bytes)
; file offset: 0x0002BA59   chunk: 0   fileIndex: 0
; instructions: 23  tables: 0  covered: 582/582

  0000: 5b 00 ca 00 00 00 50 00 00 00 02 f2 04 00 00 10 26 18 00 00 00 01 cc 04 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 1e 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 48 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(!(g[1266]) || !(script_1228(l[0])) || GetProperty(l[0], 72) == 0) goto L_01246E (else fallthrough; alternate target L_0123F4)
L_0123F4:
  0050: af 00 2a 00 00 00 01 8f 01 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ViewportCrop(0, 0, 0, 0)
  007A: 5b 00 4a 00 00 00 10 00 00 00 02 f1 04 00 00 00
        ; IF_EXPR  ; if !(g[1265]) goto L_012468 (else fallthrough; alternate target L_01242E)
L_01242E:
  008A: af 00 20 00 00 00 01 ce 00 00 00 02 f1 04 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[1265], 8)
  00AA: df 00 f1 04 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[1265]);
  00B2: af 00 12 00 00 00 04 f1 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1265] = 0
L_012468:
  00C4: 68 00 82 01 00 00                          JMP            ; goto L_0125EA
L_01246E:
  00CA: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  00DC: 5b 00 3c 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_0124BC (else fallthrough; alternate target L_012496)
L_012496:
  00F2: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 48 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 72)
L_0124BC:
  0118: 5b 00 a8 00 00 00 10 00 00 00 02 f1 04 00 00 00
        ; IF_EXPR  ; if !(g[1265]) goto L_012564 (else fallthrough; alternate target L_0124CC)
L_0124CC:
  0128: 5b 00 92 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01255E (else fallthrough; alternate target L_0124DC)
L_0124DC:
  0138: af 00 20 00 00 00 01 ce 00 00 00 02 f1 04 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[1265], 8)
  0158: df 00 f1 04 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[1265]);
  0160: af 00 24 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 0e 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 14, 0)
  0184: af 00 24 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 18, 0)
  01A8: af 00 12 00 00 00 04 f1 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1265] = l[2]
L_01255E:
  01BA: 68 00 36 00 00 00                          JMP            ; goto L_012594
L_012564:
  01C0: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_012594 (else fallthrough; alternate target L_012574)
L_012574:
  01D0: b9 00 00 14 00 00 d8 04 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=l[2], queue=1240, mode=0);
  01DE: af 00 12 00 00 00 04 f1 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1265] = l[2]
L_012594:
  01F0: 5b 00 56 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4b 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 75)) goto L_0125EA (else fallthrough; alternate target L_0125B8)
L_0125B8:
  0214: af 00 32 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4b 00 00 00 0d 03 00 00 00 02 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(GetProperty(l[0], 75), l[0], l[1])
