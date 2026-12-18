; G-NOME script resource #2529 (script ordinal 862)
; script-image virtual address (relative): 0x0004A5A0  size: 0x168 (360 bytes)
; file offset: 0x00063C55   chunk: 3   fileIndex: 0
; instructions: 16  tables: 1  covered: 360/360
; embedded 0xdc table: 3 x 12 bytes at 0x0004A6E4..0x0004A708 (owner L_04A626)

  0000: 75 00 ee 09 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(2542);
  0008: af 00 24 00 00 00 01 ce 00 00 00 01 ee 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2542, 18, 0)
  002C: af 00 20 00 00 00 01 5d 01 00 00 01 0a 00 00 00 01 b8 0b 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraClipping(10, 3000)
  004C: af 00 12 00 00 00 04 3d 07 00 00 01 b8 0b 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1853] = 3000
  005E: 5b 00 28 00 00 00 16 00 00 00 02 45 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2117] == 0) goto L_04A626 (else fallthrough; alternate target L_04A614)
L_04A614:
  0074: af 00 12 00 00 00 04 45 08 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2117] = 2
L_04A626:
  0086: db 00 16 00 00 00 be 00 00 00 e2 00 00 00 03 00 02 45 08 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x4a6e4; default -> L_04A708
L_04A63C:
  009C: af 00 20 00 00 00 01 5d 01 00 00 01 0a 00 00 00 01 b8 0b 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraClipping(10, 3000)
  00BC: af 00 12 00 00 00 04 3d 07 00 00 01 b8 0b 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1853] = 3000
  00CE: 68 00 9a 00 00 00                          JMP            ; goto L_04A708
L_04A674:
  00D4: af 00 20 00 00 00 01 5d 01 00 00 01 0a 00 00 00 01 88 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraClipping(10, 5000)
  00F4: af 00 12 00 00 00 04 3d 07 00 00 01 88 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1853] = 5000
  0106: 68 00 62 00 00 00                          JMP            ; goto L_04A708
L_04A6AC:
  010C: af 00 20 00 00 00 01 5d 01 00 00 01 0a 00 00 00 01 58 1b 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraClipping(10, 7000)
  012C: af 00 12 00 00 00 04 3d 07 00 00 01 58 1b 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1853] = 7000
  013E: 68 00 2a 00 00 00                          JMP            ; goto L_04A708
; --- embedded switch table: 3 records x 12 bytes ---
  0144: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_04A6FA, flag=0, pad=0
  0150: dc 00 02 00 00 00 4e 00 00 00 00 00  .dc_table value=2 (2), target=L_04A73E, flag=0, pad=0
  015C: dc 00 03 00 00 00 86 00 00 00 00 00  .dc_table value=3 (3), target=L_04A782, flag=0, pad=0
