; G-NOME script resource #8308 (script ordinal 1760)
; script-image virtual address (relative): 0x000C01F8  size: 0x362 (866 bytes)
; file offset: 0x000D98AD   chunk: 7   fileIndex: 0
; instructions: 40  tables: 0  covered: 866/866

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0024: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  0036: 5b 00 2c 03 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C055A (else fallthrough; alternate target L_0C0244)
L_0C0244:
  004C: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8611, g[2053], 0)
  0076: 5b 00 b8 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[3] != 0) goto L_0C0326 (else fallthrough; alternate target L_0C0284)
L_0C0284:
  008C: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(l[3], 0)
  00B2: 5b 00 7c 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C0326 (else fallthrough; alternate target L_0C02C0)
L_0C02C0:
  00C8: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 01 14 00 00 02 06 08 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[3], g[2054], 0)
  00F2: 5b 00 3c 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0C0326 (else fallthrough; alternate target L_0C0300)
L_0C0300:
  0108: af 00 26 00 00 00 04 05 14 00 00 01 44 00 00 00 02 06 14 00 00 01 00 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_HEADER_FIELD(l[8], 0)
L_0C0326:
  012E: 5b 00 96 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[0] >= 0) goto L_0C03BC (else fallthrough; alternate target L_0C033C)
L_0C033C:
  0144: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(8611, l[0], 0)
  016E: 5b 00 3c 00 00 00 10 00 00 00 02 09 14 00 00 00
        ; IF_EXPR  ; if !(l[11]) goto L_0C03A2 (else fallthrough; alternate target L_0C0376)
L_0C0376:
  017E: af 00 26 00 00 00 04 08 14 00 00 01 44 00 00 00 02 09 14 00 00 01 00 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_HEADER_FIELD(l[11], 0)
  01A4: 68 00 1a 00 00 00                          JMP            ; goto L_0C03B6
L_0C03A2:
  01AA: af 00 14 00 00 00 04 08 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = -1
L_0C03B6:
  01BE: 68 00 1a 00 00 00                          JMP            ; goto L_0C03D0
L_0C03BC:
  01C4: af 00 14 00 00 00 04 08 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = -1
L_0C03D0:
  01D8: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0C03E2:
  01EA: e3 00 d0 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[1]) goto L_0C04B2 (else fallthrough; alternate target L_0C03F8)
L_0C03F8:
  0200: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 01 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[3], l[2], 1)
  022A: 5b 00 38 00 00 00 16 00 00 00 02 00 14 00 00 02 08 14 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < l[10]) goto L_0C045A (else fallthrough; alternate target L_0C0438)
L_0C0438:
  0240: 02 00                                      NOP            ; nop();
  0242: af 00 1a 00 00 00 01 75 20 00 00 02 02 14 00 00 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8309(l[4])
  025C: 68 00 4a 00 00 00                          JMP            ; goto L_0C049E
L_0C045A:
  0262: 02 00                                      NOP            ; nop();
  0264: af 00 18 00 00 00 04 11 08 00 00 02 00 14 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2065] + l[2]*4) = l[4]
  027C: d9 00 62 21 00 00 00 00 00 00 00 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8546, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
  028E: af 00 18 00 00 00 04 09 08 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + l[2]*4) = 0
L_0C049E:
  02A6: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  02B4: 68 00 36 ff ff ff                          JMP            ; goto L_0C03E2
L_0C04B2:
  02BA: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0C04C4:
  02CC: e3 00 96 00 00 00 16 00 00 00 02 00 14 00 00 02 05 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[7]) goto L_0C055A (else fallthrough; alternate target L_0C04DA)
L_0C04DA:
  02E2: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 02 06 14 00 00 02 00 14 00 00 01 01 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(l[8], l[2], 1)
  030C: af 00 18 00 00 00 04 15 08 00 00 02 00 14 00 00 06 02 07 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2069] + l[2]*4) = l[9]
  0324: d9 00 80 21 00 00 00 00 00 00 00 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
  0336: af 00 18 00 00 00 04 0d 08 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[2]*4) = 0
  034E: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  035C: 68 00 70 ff ff ff                          JMP            ; goto L_0C04C4
