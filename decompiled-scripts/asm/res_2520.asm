; G-NOME script resource #2520 (script ordinal 853)
; script-image virtual address (relative): 0x00048F4C  size: 0x544 (1348 bytes)
; file offset: 0x00062601   chunk: 3   fileIndex: 0
; instructions: 68  tables: 0  covered: 1348/1348

  0000: af 00 12 00 00 00 04 06 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 1
  0012: af 00 1a 00 00 00 01 db 01 00 00 01 00 00 00 00 0d 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(0)
  002C: 5b 00 42 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_048FBA (else fallthrough; alternate target L_048F88)
L_048F88:
  003C: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  0056: af 00 12 00 00 00 04 f5 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 0
  0068: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
L_048FBA:
  006E: af 00 16 00 00 00 01 d7 09 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2519()
  0084: af 00 34 00 00 00 01 5b 01 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 0d 09 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCamera(0, 0, 0, 0, 0, 100)
  00B8: af 00 16 00 00 00 01 c7 01 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_455()
  00CE: df 00 cb 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2251);
  00D6: df 00 ce 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2254);
  00DE: df 00 d1 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2257);
  00E6: df 00 d4 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2260);
  00EE: df 00 ce 07 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(1998);
  00F6: af 00 16 00 00 00 01 ad 01 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_429()
  010C: af 00 16 00 00 00 01 1e 09 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2334()
  0122: 5b 00 48 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0490B6 (else fallthrough; alternate target L_049080)
L_049080:
  0134: 5b 00 28 00 00 00 10 00 00 00 02 38 07 00 00 00
        ; IF_EXPR  ; if !(g[1848]) goto L_0490A8 (else fallthrough; alternate target L_049090)
L_049090:
  0144: af 00 12 00 00 00 04 fe 13 00 00 02 38 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1848]
  0156: 68 00 14 00 00 00                          JMP            ; goto L_0490B6
L_0490A8:
  015C: 02 00                                      NOP            ; nop();
  015E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0490B6:
  016A: af 00 26 00 00 00 04 07 14 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_HEADER_FIELD(l[0], 0)
L_0490DC:
  0190: e3 00 04 01 00 00 16 00 00 00 02 06 14 00 00 02 07 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[8] < l[9]) goto L_0491E0 (else fallthrough; alternate target L_0490F2)
L_0490F2:
  01A6: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 06 14 00 00 01 01 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[0], l[8], 1)
  01D0: 5b 00 b0 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_0491CC (else fallthrough; alternate target L_04912C)
L_04912C:
  01E0: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 04 14 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[6], 0)
  0206: 5b 00 30 00 00 00 28 00 00 00 02 08 14 00 00 01 26 02 00 00 1a 27 0f 00 00 00 02 08 14 00 00 01 29 02 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[10] >= 550 && l[10] <= 553) goto L_049182 (else fallthrough; alternate target L_04917A)
L_04917A:
  022E: 02 00                                      NOP            ; nop();
  0230: 68 00 26 00 00 00                          JMP            ; goto L_0491A2
L_049182:
  0236: af 00 20 00 00 00 01 e4 08 00 00 02 04 14 00 00 01 01 00 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2276(l[6], 1)
L_0491A2:
  0256: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 00 00 00 00 02 06 14 00 00 01 01 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 0, l[8], 1)
L_0491CC:
  0280: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
  028E: 68 00 02 ff ff ff                          JMP            ; goto L_0490DC
L_0491E0:
  0294: af 00 16 00 00 00 01 0b 0f 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3851()
  02AA: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
L_049208:
  02BC: e3 00 8a 00 00 00 16 00 00 00 02 06 14 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[8] < g[1817]) goto L_049292 (else fallthrough; alternate target L_04921E)
L_04921E:
  02D2: af 00 18 00 00 00 04 04 14 00 00 04 0d 03 00 00 02 06 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(&g[781] + (l[8])*4)
  02EA: 5b 00 48 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_04927E (else fallthrough; alternate target L_049246)
L_049246:
  02FA: af 00 20 00 00 00 01 e4 08 00 00 02 04 14 00 00 01 01 00 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2276(l[6], 1)
  031A: af 00 18 00 00 00 04 0d 03 00 00 02 06 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[781] + l[8]*4) = 0
L_04927E:
  0332: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
  0340: 68 00 7c ff ff ff                          JMP            ; goto L_049208
L_049292:
  0346: af 00 12 00 00 00 04 19 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1817] = 0
  0358: af 00 12 00 00 00 04 1c 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1820] = 0
  036A: af 00 16 00 00 00 01 b6 01 00 00 0d 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DestroyAllHotspots()
  0380: af 00 1a 00 00 00 01 b0 01 00 00 01 bc 02 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: AllocHotspots(700)
  039A: af 00 16 00 00 00 01 e5 08 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2277()
  03B0: af 00 16 00 00 00 01 94 06 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1684()
  03C6: af 00 16 00 00 00 01 fc 07 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2044()
  03DC: af 00 16 00 00 00 01 ff 07 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2047()
  03F2: af 00 1a 00 00 00 01 0c 01 00 00 01 2b 08 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllObjects(2091)
  040C: af 00 20 00 00 00 01 2f 01 00 00 02 39 07 00 00 01 d6 09 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListIterate(g[1849], 2518)
  042C: af 00 1a 00 00 00 01 2c 01 00 00 02 39 07 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(g[1849])
  0446: af 00 20 00 00 00 01 2f 01 00 00 02 3a 07 00 00 01 d6 09 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListIterate(g[1850], 2518)
  0466: af 00 1a 00 00 00 01 2c 01 00 00 02 3a 07 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(g[1850])
  0480: af 00 16 00 00 00 01 0d 01 00 00 0d 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllTextures()
  0496: af 00 16 00 00 00 01 c7 04 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1223()
  04AC: 5b 00 2a 00 00 00 10 00 00 00 02 af 04 00 00 00
        ; IF_EXPR  ; if !(g[1199]) goto L_049422 (else fallthrough; alternate target L_049408)
L_049408:
  04BC: df 00 af 04 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[1199]);
  04C4: af 00 12 00 00 00 04 af 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1199] = 0
L_049422:
  04D6: 5b 00 2a 00 00 00 10 00 00 00 02 b7 04 00 00 00
        ; IF_EXPR  ; if !(g[1207]) goto L_04944C (else fallthrough; alternate target L_049432)
L_049432:
  04E6: df 00 b7 04 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[1207]);
  04EE: af 00 12 00 00 00 04 b7 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1207] = 0
L_04944C:
  0500: 5b 00 18 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_049464 (else fallthrough; alternate target L_04945C)
L_04945C:
  0510: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
L_049464:
  0518: af 00 16 00 00 00 01 d4 09 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2516()
  052E: af 00 16 00 00 00 01 d5 09 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2517()
