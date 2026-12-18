; G-NOME script resource #7404 (script ordinal 1563)
; script-image virtual address (relative): 0x0009F350  size: 0x3FA (1018 bytes)
; file offset: 0x000B8A05   chunk: 6   fileIndex: 0
; instructions: 36  tables: 0  covered: 1018/1018

  0000: af 00 12 00 00 00 04 08 08 00 00 01 ee 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7406
  0012: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  0024: af 00 24 00 00 00 01 ce 00 00 00 01 f0 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7408, 18, 0)
  0048: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  005A: af 00 12 00 00 00 04 7b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2171] = 0
  006C: af 00 12 00 00 00 04 7c 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2172] = 0
L_09F3CE:
  007E: e3 00 ca 00 00 00 16 00 00 00 02 fe 13 00 00 01 07 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 7) goto L_09F498 (else fallthrough; alternate target L_09F3E4)
L_09F3E4:
  0094: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 ef 1c 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7407, l[0], 0)
  00BE: 5b 00 76 00 00 00 16 00 00 00 02 ff 13 00 00 02 5d 08 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[2141]) goto L_09F484 (else fallthrough; alternate target L_09F424)
L_09F424:
  00D4: af 00 2a 00 00 00 04 7b 08 00 00 01 52 00 00 00 01 ef 1c 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2171] = ARRAY_GET(7407, l[0], 1)
  00FE: af 00 12 00 00 00 04 7c 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2172] = l[0]
  0110: af 00 12 00 00 00 04 ff 13 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[0]
  0122: af 00 12 00 00 00 04 fe 13 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 7
L_09F484:
  0134: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0142: 68 00 3c ff ff ff                          JMP            ; goto L_09F3CE
L_09F498:
  0148: 5b 00 3a 00 00 00 16 00 00 00 02 7b 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2171] == 0) goto L_09F4D2 (else fallthrough; alternate target L_09F4AE)
L_09F4AE:
  015E: af 00 12 00 00 00 04 7b 08 00 00 01 f2 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2171] = 7410
  0170: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_09F4D2:
  0182: af 00 24 00 00 00 01 ce 00 00 00 02 7b 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2171], 18, 0)
  01A6: 5b 00 54 02 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_09F74A (else fallthrough; alternate target L_09F506)
L_09F506:
  01B6: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 0b 00 00 00 0d 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(g[973], 11)
  01DC: 02 00                                      NOP            ; nop();
  01DE: 02 00                                      NOP            ; nop();
  01E0: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7407, l[1], 2)
  020A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7407, l[1], 3)
  0234: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7407, l[1], 4)
  025E: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7407, l[1], 5)
  0288: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 06 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7407, l[1], 6)
  02B2: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 07 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(7407, l[1], 7)
  02DC: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 ff 13 00 00 01 08 00 00 00 0d 0f 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(7407, l[1], 8)
  0306: af 00 52 00 00 00 01 ec 09 00 00 02 0c 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 01 c8 00 00 00 01 c8 00 00 00 04 0a 14 00 00 04 0b 14 00 00 0e 0f 00 00 00 0c 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2540(l[14], l[3], l[4], l[5], l[6], l[7], l[8], l[9], 200, 200, &l[12], &l[13])
  0358: af 00 1e 00 00 00 04 08 14 00 00 01 00 00 00 00 02 0a 14 00 00 13 01 64 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0 - l[12] + 100
  0376: af 00 20 00 00 00 04 09 14 00 00 01 1e 00 00 00 0f 02 0b 14 00 00 13 01 64 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = -30 - l[13] + 100
  0396: af 00 2e 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 0c 00 00 00 02 08 14 00 00 02 09 14 00 00 01 00 00 00 00 0d 0f 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 12, l[10], l[11], 0)
  03C4: af 00 24 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 0f 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 18, 0)
  03E8: c4 00 0c 00 00 00 ed 1c 00 00 c8 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7405, a2=200, arg4=1);
