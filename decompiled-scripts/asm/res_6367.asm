; G-NOME script resource #6367 (script ordinal 1494)
; script-image virtual address (relative): 0x00086B6E  size: 0x4A6 (1190 bytes)
; file offset: 0x000A0223   chunk: 5   fileIndex: 0
; instructions: 60  tables: 0  covered: 1190/1190

  0000: 02 00                                      NOP            ; nop();
  0002: 02 00                                      NOP            ; nop();
  0004: 02 00                                      NOP            ; nop();
  0006: 5b 00 20 00 00 00 12 00 00 00 02 3b 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2107])) goto L_086B94 (else fallthrough; alternate target L_086B86)
L_086B86:
  0018: 02 00                                      NOP            ; nop();
  001A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_086B94:
  0026: 5b 00 36 00 00 00 28 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 27 0f 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == 0 && l[1] == 1) goto L_086BCA (else fallthrough; alternate target L_086BBC)
L_086BBC:
  004E: 02 00                                      NOP            ; nop();
  0050: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_086BCA:
  005C: 5b 00 fe 01 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_086DC8 (else fallthrough; alternate target L_086BDC)
L_086BDC:
  006E: 5b 00 ec 01 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 4) goto L_086DC8 (else fallthrough; alternate target L_086BF2)
L_086BF2:
  0084: af 00 12 00 00 00 04 07 14 00 00 02 8d 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = g[5005]
  0096: af 00 12 00 00 00 04 08 14 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = g[5006]
  00A8: 3f 00 00 19 00 00 00 00 03 14 00 00 04 14 00 00 05 14 00 00 06 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(6400, dest=[l[5], l[6], l[7], l[8]]);
  00C0: 5b 00 9a 01 00 00 4a 00 00 00 02 08 14 00 00 02 04 14 00 00 1b 27 0f 00 00 00 02 08 14 00 00 02 06 14 00 00 19 1d 27 20 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 02 00 00 00 17 1e 1d 00 00
        ; IF_EXPR  ; if !(l[10] > l[6] && l[10] < l[8] && (l[1] == 1 || l[1] == 2)) goto L_086DC8 (else fallthrough; alternate target L_086C78)
L_086C78:
  010A: 5b 00 52 00 00 00 28 00 00 00 02 07 14 00 00 01 61 00 00 00 0f 1a 27 0f 00 00 00 02 07 14 00 00 01 19 00 00 00 18 1d 00
        ; IF_EXPR  ; if !(l[9] >= -97 && l[9] <= 25) goto L_086CCA (else fallthrough; alternate target L_086CA0)
L_086CA0:
  0132: af 00 16 00 00 00 01 da 18 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6362()
  0148: 02 00                                      NOP            ; nop();
  014A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  0156: 68 00 04 01 00 00                          JMP            ; goto L_086DC8
L_086CCA:
  015C: 5b 00 50 00 00 00 28 00 00 00 02 07 14 00 00 01 1c 00 00 00 1a 27 0f 00 00 00 02 07 14 00 00 01 4c 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[9] >= 28 && l[9] <= 76) goto L_086D1A (else fallthrough; alternate target L_086CF2)
L_086CF2:
  0184: af 00 16 00 00 00 01 d4 18 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6356()
  019A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  01A6: 68 00 b4 00 00 00                          JMP            ; goto L_086DC8
L_086D1A:
  01AC: 5b 00 50 00 00 00 28 00 00 00 02 07 14 00 00 01 4e 00 00 00 1a 27 0f 00 00 00 02 07 14 00 00 01 81 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[9] >= 78 && l[9] <= 129) goto L_086D6A (else fallthrough; alternate target L_086D42)
L_086D42:
  01D4: af 00 16 00 00 00 01 d6 18 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6358()
  01EA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  01F6: 68 00 64 00 00 00                          JMP            ; goto L_086DC8
L_086D6A:
  01FC: 5b 00 50 00 00 00 28 00 00 00 02 07 14 00 00 01 83 00 00 00 1a 27 0f 00 00 00 02 08 14 00 00 01 b5 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[9] >= 131 && l[10] <= 181) goto L_086DBA (else fallthrough; alternate target L_086D92)
L_086D92:
  0224: af 00 16 00 00 00 01 d8 18 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6360()
  023A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  0246: 68 00 14 00 00 00                          JMP            ; goto L_086DC8
L_086DBA:
  024C: 02 00                                      NOP            ; nop();
  024E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_086DC8:
  025A: 5b 00 6e 00 00 00 28 00 00 00 02 fe 13 00 00 01 04 00 00 00 1c 27 0f 00 00 00 02 fe 13 00 00 01 03 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] != 4 && l[0] != 3) goto L_086E36 (else fallthrough; alternate target L_086DF0)
L_086DF0:
  0282: 5b 00 46 00 00 00 38 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 10 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 11 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[1] == 0 || l[1] == 16 || l[1] == 17) goto L_086E36 (else fallthrough; alternate target L_086E28)
L_086E28:
  02BA: 02 00                                      NOP            ; nop();
  02BC: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_086E36:
  02C8: c0 00 0d 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(13), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  02FA: af 00 18 00 00 00 04 01 14 00 00 02 37 08 00 00 01 02 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[3] = g[2103] * 2
  0312: af 00 1e 00 00 00 04 02 14 00 00 02 37 08 00 00 01 02 00 00 00 14 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = g[2103] * 2 + 1
  0330: 5b 00 50 00 00 00 28 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[1] == -1 && l[0] == 0) goto L_086EEE (else fallthrough; alternate target L_086EC6)
L_086EC6:
  0358: 02 00                                      NOP            ; nop();
  035A: af 00 1a 00 00 00 01 e0 18 00 00 01 00 00 00 00 0e 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6368(0)
  0374: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_086EEE:
  0380: 5b 00 56 00 00 00 2a 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 27 10 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == -1 && l[0] == -1) goto L_086F44 (else fallthrough; alternate target L_086F18)
L_086F18:
  03AA: 02 00                                      NOP            ; nop();
  03AC: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  03BE: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  03D0: 68 00 5a 00 00 00                          JMP            ; goto L_086F98
L_086F44:
  03D6: 02 00                                      NOP            ; nop();
  03D8: af 00 20 00 00 00 01 c8 18 00 00 02 ff 13 00 00 04 fe 13 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6344(l[1], &l[0])
  03F8: 5b 00 32 00 00 00 24 00 00 00 01 d7 00 00 00 01 0d 00 00 00 0d 0b 00 00 00 01 00 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(STRING_LENGTH(13) == 0) goto L_086F98 (else fallthrough; alternate target L_086F8A)
L_086F8A:
  041C: 02 00                                      NOP            ; nop();
  041E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_086F98:
  042A: 02 00                                      NOP            ; nop();
  042C: af 00 2a 00 00 00 01 c1 00 00 00 01 b3 18 00 00 02 fe 13 00 00 02 35 08 00 00 02 01 14 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6323, l[0], g[2101], l[3])
  0456: af 00 2a 00 00 00 01 c1 00 00 00 01 b3 18 00 00 02 ff 13 00 00 02 35 08 00 00 02 02 14 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6323, l[1], g[2101], l[4])
  0480: af 00 1a 00 00 00 01 e0 18 00 00 01 01 00 00 00 0e 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6368(1)
  049A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
