; G-NOME script resource #7711 (script ordinal 1636)
; script-image virtual address (relative): 0x000A98CE  size: 0x484 (1156 bytes)
; file offset: 0x000C2F83   chunk: 6   fileIndex: 0
; instructions: 65  tables: 0  covered: 1156/1156

  0000: 75 00 6b 1e 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7787);
  0008: af 00 12 00 00 00 04 2b 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2347] = 0
  001A: af 00 12 00 00 00 04 40 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2368] = 0
  002C: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0A990C:
  003E: e3 00 90 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 16) goto L_0A999C (else fallthrough; alternate target L_0A9922)
L_0A9922:
  0054: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_0A9934:
  0066: e3 00 54 00 00 00 16 00 00 00 02 03 14 00 00 01 0a 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < 10) goto L_0A9988 (else fallthrough; alternate target L_0A994A)
L_0A994A:
  007C: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 ff 13 00 00 02 03 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[1], l[5])
  00A6: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  00B4: 68 00 b2 ff ff ff                          JMP            ; goto L_0A9934
L_0A9988:
  00BA: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00C8: 68 00 76 ff ff ff                          JMP            ; goto L_0A990C
L_0A999C:
  00CE: af 00 12 00 00 00 04 c0 08 00 00 01 10 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = 16
  00E0: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0A99DA (else fallthrough; alternate target L_0A99C4)
L_0A99C4:
  00F6: af 00 16 00 00 00 02 08 08 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0A99DA:
  010C: af 00 12 00 00 00 04 08 08 00 00 01 22 1e 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7714
  011E: af 00 12 00 00 00 04 31 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2353] = 1
  0130: 5b 00 34 00 00 00 1c 00 00 00 02 be 07 00 00 27 09 00 00 00 02 bf 07 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1982] && g[1983]) goto L_0A9A32 (else fallthrough; alternate target L_0A9A1A)
L_0A9A1A:
  014C: af 00 12 00 00 00 04 2e 09 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 5
  015E: 68 00 52 00 00 00                          JMP            ; goto L_0A9A7E
L_0A9A32:
  0164: 5b 00 3a 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A9A6C (else fallthrough; alternate target L_0A9A42)
L_0A9A42:
  0174: af 00 12 00 00 00 04 2e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 1
  0186: af 00 12 00 00 00 04 31 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2353] = 0
  0198: 68 00 18 00 00 00                          JMP            ; goto L_0A9A7E
L_0A9A6C:
  019E: af 00 12 00 00 00 04 2e 09 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 3
L_0A9A7E:
  01B0: 5b 00 7a 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A9AF8 (else fallthrough; alternate target L_0A9A94)
L_0A9A94:
  01C6: af 00 16 00 00 00 01 77 20 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8311()
  01DC: af 00 20 00 00 00 01 ce 00 00 00 01 3a 21 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8506, 8)
  01FC: af 00 16 00 00 00 01 76 20 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
  0212: af 00 12 00 00 00 04 2a 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 1
  0224: 68 00 2e 00 00 00                          JMP            ; goto L_0A9B20
L_0A9AF8:
  022A: af 00 16 00 00 00 01 76 20 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
  0240: af 00 12 00 00 00 04 2a 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 0
L_0A9B20:
  0252: af 00 12 00 00 00 04 c2 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 0
  0264: af 00 24 00 00 00 01 02 02 00 00 02 ba 08 00 00 04 02 14 00 00 01 22 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPGetPlayerInfo(g[2234], &l[4], 34)
  0288: af 00 12 00 00 00 04 29 09 00 00 02 ba 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2345] = g[2234]
  029A: af 00 12 00 00 00 04 2d 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2349] = 0
  02AC: 5b 00 90 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2430] != 1) goto L_0A9C0A (else fallthrough; alternate target L_0A9B90)
L_0A9B90:
  02C2: af 00 12 00 00 00 04 2d 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2349] = 0
  02D4: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 bd 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = g[1981]
  02EC: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 01 ef 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, 1007, ((uint8_t*)&g[2243] + 0*4), 4)
  0320: af 00 16 00 00 00 01 20 1e 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7712()
  0336: 68 00 18 00 00 00                          JMP            ; goto L_0A9C1C
L_0A9C0A:
  033C: af 00 12 00 00 00 04 2d 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2349] = 1
L_0A9C1C:
  034E: 02 00                                      NOP            ; nop();
  0350: 5b 00 7e 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2430] != 1) goto L_0A9C9C (else fallthrough; alternate target L_0A9C34)
L_0A9C34:
  0366: 02 00                                      NOP            ; nop();
  0368: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_0A9C48:
  037A: e3 00 54 00 00 00 16 00 00 00 02 04 14 00 00 01 02 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < 2) goto L_0A9C9C (else fallthrough; alternate target L_0A9C5E)
L_0A9C5E:
  0390: d9 00 80 21 00 00 00 00 00 00 04 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
  03A2: af 00 18 00 00 00 04 0d 08 00 00 02 04 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[6]*4) = 0
  03BA: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  03C8: 68 00 b2 ff ff ff                          JMP            ; goto L_0A9C48
L_0A9C9C:
  03CE: 02 00                                      NOP            ; nop();
  03D0: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_0A9CB0:
  03E2: e3 00 54 00 00 00 16 00 00 00 02 04 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < 4) goto L_0A9D04 (else fallthrough; alternate target L_0A9CC6)
L_0A9CC6:
  03F8: d9 00 62 21 00 00 00 00 00 00 04 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8546, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
  040A: af 00 18 00 00 00 04 09 08 00 00 02 04 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + l[6]*4) = 0
  0422: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  0430: 68 00 b2 ff ff ff                          JMP            ; goto L_0A9CB0
L_0A9D04:
  0436: b9 00 5b 21 00 00 60 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8544, mode=0);
  0444: 02 00                                      NOP            ; nop();
  0446: af 00 16 00 00 00 01 7b 17 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6011()
  045C: af 00 12 00 00 00 04 32 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2354] = 0
  046E: af 00 16 00 00 00 01 21 1e 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7713()
