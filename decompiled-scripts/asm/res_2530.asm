; G-NOME script resource #2530 (script ordinal 863)
; script-image virtual address (relative): 0x0004A708  size: 0x340 (832 bytes)
; file offset: 0x00063DBD   chunk: 3   fileIndex: 0
; instructions: 27  tables: 0  covered: 832/832

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 26 00 00 00 04 04 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_HEADER_FIELD(l[1], 0)
L_04A740:
  0038: e3 00 1e 02 00 00 16 00 00 00 02 01 14 00 00 02 04 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[6]) goto L_04A95E (else fallthrough; alternate target L_04A756)
L_04A756:
  004E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 01 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[3], 1)
  0078: 5b 00 ca 01 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_04A94A (else fallthrough; alternate target L_04A790)
L_04A790:
  0088: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[4], 0)
  00AE: 5b 00 50 01 00 00 28 00 00 00 02 02 14 00 00 02 cd 03 00 00 1c 27 0f 00 00 00 02 03 14 00 00 01 f0 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] != g[973] && l[5] < 240) goto L_04A906 (else fallthrough; alternate target L_04A7DE)
L_04A7DE:
  00D6: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 2f 00 00 00 01 e6 08 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 47, 2278)
  00FA: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 36 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 54, 0)
  011E: 5b 00 e0 00 00 00 28 00 00 00 02 03 14 00 00 01 c8 00 00 00 19 27 0f 00 00 00 02 03 14 00 00 01 64 00 00 00 1a 1d 00 00
        ; IF_EXPR  ; if !(l[5] < 200 && l[5] >= 100) goto L_04A906 (else fallthrough; alternate target L_04A84E)
L_04A84E:
  0146: 5b 00 5e 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_04A8AC (else fallthrough; alternate target L_04A864)
L_04A864:
  015C: af 00 42 00 00 00 01 a4 01 00 00 02 02 14 00 00 01 e8 07 00 00 01 01 00 00 00 01 00 00 00 00 01 b8 0b 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 07 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[4], 2024, 1, 0, 3000, 0, 0, 0, 0)
  019E: 68 00 60 00 00 00                          JMP            ; goto L_04A906
L_04A8AC:
  01A4: 5b 00 5a 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[2] == -1) goto L_04A906 (else fallthrough; alternate target L_04A8C4)
L_04A8C4:
  01BC: af 00 42 00 00 00 01 a4 01 00 00 02 02 14 00 00 01 ef 07 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 07 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[4], 2031, 1, 0, 0, 0, 0, 0, 0)
L_04A906:
  01FE: 5b 00 44 00 00 00 16 00 00 00 02 03 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 240) goto L_04A94A (else fallthrough; alternate target L_04A91C)
L_04A91C:
  0214: af 00 2e 00 00 00 01 c8 06 00 00 02 02 14 00 00 01 1a 01 00 00 02 02 14 00 00 0d 07 00 00 00 01 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1736(l[4], GetUpdateScript(l[4]))
L_04A94A:
  0242: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0250: 68 00 e8 fd ff ff                          JMP            ; goto L_04A740
L_04A95E:
  0256: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 2f 00 00 00 01 c2 08 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 47, 2242)
  027A: af 00 38 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 36 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 73 00 00 00 0d 07 00 00 00 02 00 00 00 0d 07 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 54, GetProperty(g[973], 115))
  02B2: af 00 1a 00 00 00 01 7b 08 00 00 01 01 00 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1)
  02CC: af 00 16 00 00 00 01 06 0a 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2566()
  02E2: af 00 16 00 00 00 01 03 07 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1795()
  02F8: af 00 20 00 00 00 01 36 09 00 00 02 d9 02 00 00 02 db 02 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2358(g[729], g[731])
  0318: af 00 20 00 00 00 01 ce 00 00 00 01 ee 09 00 00 01 08 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2542, 8)
  0338: df 00 ee 09 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2542);
