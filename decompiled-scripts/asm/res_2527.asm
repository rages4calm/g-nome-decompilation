; G-NOME script resource #2527 (script ordinal 860)
; script-image virtual address (relative): 0x00049ED6  size: 0x642 (1602 bytes)
; file offset: 0x0006358B   chunk: 3   fileIndex: 0
; instructions: 60  tables: 0  covered: 1602/1602

  0000: af 00 26 00 00 00 04 11 14 00 00 01 44 00 00 00 01 d3 16 00 00 01 00 00 00 00 0d 14 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[19] = ARRAY_HEADER_FIELD(5843, 0)
  0026: 5b 00 58 01 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_04A054 (else fallthrough; alternate target L_049F0C)
L_049F0C:
  0036: 5b 00 4e 00 00 00 3a 00 00 00 02 fe 13 00 00 01 00 00 00 00 18 26 22 00 00 00 02 fe 13 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 14 00 00 00 02 00 00 00 1a 1e 00
        ; IF_EXPR  ; if !(l[0] <= 0 || l[0] >= ARRAY_HEADER_FIELD(l[1], 0)) goto L_049F5A (else fallthrough; alternate target L_049F46)
L_049F46:
  0070: 02 00                                      NOP            ; nop();
  0072: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  007E: 68 00 fa 00 00 00                          JMP            ; goto L_04A04E
L_049F5A:
  0084: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 00 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(l[1], l[0], 0)
  00AE: af 00 2a 00 00 00 04 0b 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 02 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_GET(l[1], l[0], 2)
  00D8: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 03 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(l[1], l[0], 3)
  0102: af 00 2a 00 00 00 04 0e 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 05 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = ARRAY_GET(l[1], l[0], 5)
  012C: af 00 2a 00 00 00 04 0f 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 04 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = ARRAY_GET(l[1], l[0], 4)
  0156: 5b 00 22 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_04A04E (else fallthrough; alternate target L_04A03C)
L_04A03C:
  0166: af 00 12 00 00 00 04 09 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = l[2]
L_04A04E:
  0178: 68 00 5c 00 00 00                          JMP            ; goto L_04A0AA
L_04A054:
  017E: 5b 00 20 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_04A074 (else fallthrough; alternate target L_04A066)
L_04A066:
  0190: 02 00                                      NOP            ; nop();
  0192: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04A074:
  019E: af 00 12 00 00 00 04 09 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = l[2]
  01B0: af 00 12 00 00 00 04 0e 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = 0
  01C2: af 00 12 00 00 00 04 0f 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = 0
L_04A0AA:
  01D4: 5b 00 3a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_04A0E4 (else fallthrough; alternate target L_04A0BA)
L_04A0BA:
  01E4: af 00 2a 00 00 00 01 16 01 00 00 02 01 14 00 00 04 0b 14 00 00 04 0c 14 00 00 04 0d 14 00 00 0d 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[3], &l[13], &l[14], &l[15])
L_04A0E4:
  020E: 5b 00 2e 00 00 00 16 00 00 00 02 0f 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[17] == 0) goto L_04A112 (else fallthrough; alternate target L_04A0FA)
L_04A0FA:
  0224: af 00 12 00 00 00 04 0c 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = 0
  0236: 68 00 18 00 00 00                          JMP            ; goto L_04A124
L_04A112:
  023C: af 00 12 00 00 00 04 0c 14 00 00 02 36 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = g[1846]
L_04A124:
  024E: af 00 14 00 00 00 04 0b 14 00 00 28 02 02 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[13] = &l[13] + l[4]
  0262: af 00 14 00 00 00 04 0d 14 00 00 28 02 03 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[15] = &l[15] + l[5]
  0276: 5b 00 d6 00 00 00 28 00 00 00 02 09 14 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 09 14 00 00 02 11 14 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[11] >= 0 && l[11] < l[19]) goto L_04A222 (else fallthrough; alternate target L_04A174)
L_04A174:
  029E: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 09 14 00 00 01 03 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(5843, l[11], 3)
  02C8: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 09 14 00 00 01 02 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(5843, l[11], 2)
  02F2: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 09 14 00 00 01 00 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(5843, l[11], 0)
  031C: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 09 14 00 00 01 01 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(5843, l[11], 1)
  0346: 68 00 14 00 00 00                          JMP            ; goto L_04A230
L_04A222:
  034C: 02 00                                      NOP            ; nop();
  034E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04A230:
  035A: af 00 3e 00 00 00 04 10 14 00 00 01 f7 07 00 00 02 07 14 00 00 02 08 14 00 00 02 0b 14 00 00 02 0d 14 00 00 02 0e 14 00 00 02 0f 14 00 00 02 06 14 00 00 0e 14 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[18] = script_2039(l[9], l[10], l[13], l[15], l[16], l[17], l[8])
  0398: af 00 24 00 00 00 01 74 01 00 00 02 10 14 00 00 01 0b 00 00 00 02 fe 13 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[18], 11, l[0])
  03BC: 5b 00 c4 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_04A356 (else fallthrough; alternate target L_04A2A2)
L_04A2A2:
  03CC: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 0) goto L_04A2DE (else fallthrough; alternate target L_04A2B8)
L_04A2B8:
  03E2: af 00 20 00 00 00 01 4c 01 00 00 02 10 14 00 00 02 01 14 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: PointAtXZ(l[18], l[3])
  0402: 68 00 7e 00 00 00                          JMP            ; goto L_04A356
L_04A2DE:
  0408: 5b 00 78 00 00 00 16 00 00 00 02 04 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1) goto L_04A356 (else fallthrough; alternate target L_04A2F4)
L_04A2F4:
  041E: af 00 38 00 00 00 01 48 01 00 00 02 10 14 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 14 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: OrientModels(l[18], l[3], 0, 0, 0, 0, 1)
  0456: af 00 2a 00 00 00 01 72 01 00 00 02 10 14 00 00 02 0b 14 00 00 02 0c 14 00 00 02 0d 14 00 00 0d 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[18], l[13], l[14], l[15])
L_04A356:
  0480: 5b 00 2a 00 00 00 10 00 00 00 02 0a 14 00 00 00
        ; IF_EXPR  ; if !(l[12]) goto L_04A380 (else fallthrough; alternate target L_04A366)
L_04A366:
  0490: af 00 1a 00 00 00 02 0a 14 00 00 02 10 14 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[12], l[18])
L_04A380:
  04AA: af 00 20 00 00 00 01 ac 01 00 00 02 10 14 00 00 02 06 14 00 00 0e 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_428(l[18], l[8])
  04CA: 5b 00 44 00 00 00 16 00 00 00 02 06 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < 240) goto L_04A3E4 (else fallthrough; alternate target L_04A3B6)
L_04A3B6:
  04E0: af 00 2e 00 00 00 01 c8 06 00 00 02 10 14 00 00 01 1a 01 00 00 02 10 14 00 00 0d 14 00 00 00 01 00 00 00 0e 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1736(l[18], GetUpdateScript(l[18]))
L_04A3E4:
  050E: af 00 24 00 00 00 01 ee 08 00 00 02 10 14 00 00 01 64 00 00 00 01 64 00 00 00 0e 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2286(l[18], 100, 100)
  0532: 5b 00 04 01 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_04A50C (else fallthrough; alternate target L_04A418)
L_04A418:
  0542: af 00 2e 00 00 00 01 c8 06 00 00 02 10 14 00 00 01 1a 01 00 00 02 10 14 00 00 0d 14 00 00 00 01 00 00 00 0e 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1736(l[18], GetUpdateScript(l[18]))
  0570: af 00 24 00 00 00 01 74 01 00 00 02 10 14 00 00 01 2a 00 00 00 01 00 00 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[18], 42, 0)
  0594: af 00 24 00 00 00 01 74 01 00 00 02 10 14 00 00 01 2b 00 00 00 01 00 00 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[18], 43, 0)
  05B8: af 00 24 00 00 00 01 75 08 00 00 02 10 14 00 00 01 01 00 00 00 01 00 00 00 00 0e 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[18], 1, 0)
  05DC: af 00 20 00 00 00 01 7c 01 00 00 02 10 14 00 00 01 c9 06 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[18], 1737)
  05FC: 5b 00 3a 00 00 00 16 00 00 00 02 06 14 00 00 01 e7 00 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < 231) goto L_04A50C (else fallthrough; alternate target L_04A4E8)
L_04A4E8:
  0612: af 00 24 00 00 00 01 74 01 00 00 02 10 14 00 00 01 76 00 00 00 01 70 17 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[18], 118, 6000)
L_04A50C:
  0636: a1 00 0c 00 00 00 02 10 14 00 00 00        RETURN_EXPR    ; return expr: l[18]
