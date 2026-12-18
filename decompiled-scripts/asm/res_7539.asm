; G-NOME script resource #7539 (script ordinal 1591)
; script-image virtual address (relative): 0x000A2F72  size: 0x1F2 (498 bytes)
; file offset: 0x000BC627   chunk: 6   fileIndex: 0
; instructions: 20  tables: 0  covered: 498/498

  0000: 75 00 9a 1d 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7578);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0A2FA6 (else fallthrough; alternate target L_0A2F90)
L_0A2F90:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0A2FA6:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 7f 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7551
  0046: 5b 00 4c 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A3004 (else fallthrough; alternate target L_0A2FC8)
L_0A2FC8:
  0056: af 00 12 00 00 00 04 8a 08 00 00 01 ab 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7595
  0068: af 00 12 00 00 00 04 8c 08 00 00 01 ad 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7597
  007A: af 00 12 00 00 00 04 8b 08 00 00 01 af 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7599
  008C: 68 00 4e 00 00 00                          JMP            ; goto L_0A304C
L_0A3004:
  0092: af 00 12 00 00 00 04 8a 08 00 00 01 ac 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7596
  00A4: af 00 12 00 00 00 04 8c 08 00 00 01 ae 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7598
  00B6: af 00 12 00 00 00 04 8b 08 00 00 01 b0 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7600
  00C8: af 00 12 00 00 00 04 bf 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1983] = 1
L_0A304C:
  00DA: af 00 30 00 00 00 01 ce 00 00 00 01 ae 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 9f 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6062, 12, 50, -159, 0)
  010A: af 00 30 00 00 00 01 ce 00 00 00 01 d0 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 82 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6096, 12, 50, -130, 0)
  013A: af 00 30 00 00 00 01 ce 00 00 00 01 f2 17 00 00 01 0c 00 00 00 01 32 00 00 00 01 49 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6130, 12, 50, -73, 0)
  016A: af 00 30 00 00 00 01 ce 00 00 00 01 14 18 00 00 01 0c 00 00 00 01 32 00 00 00 01 25 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6164, 12, 50, -37, 0)
  019A: af 00 30 00 00 00 01 ce 00 00 00 01 36 18 00 00 01 0c 00 00 00 01 32 00 00 00 01 02 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6198, 12, 50, -2, 0)
  01CA: af 00 16 00 00 00 01 77 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7543()
  01E0: af 00 12 00 00 00 04 8e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2190] = 0
