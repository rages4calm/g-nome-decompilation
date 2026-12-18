; G-NOME script resource #5996 (script ordinal 1398)
; script-image virtual address (relative): 0x0007D622  size: 0x4F6 (1270 bytes)
; file offset: 0x00096CD7   chunk: 5   fileIndex: 0
; instructions: 59  tables: 0  covered: 1270/1270

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
  0012: af 00 24 00 00 00 01 ce 00 00 00 01 9f 21 00 00 01 08 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8607, 8, 0)
  0036: 5b 00 c0 04 00 00 24 00 00 00 01 d7 00 00 00 01 07 00 00 00 0d 01 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(7) > 0) goto L_07DB18 (else fallthrough; alternate target L_07D67C)
L_07D67C:
  005A: 5b 00 8e 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 10 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33808))) goto L_07D70A (else fallthrough; alternate target L_07D6A0)
L_07D6A0:
  007E: af 00 12 00 00 00 04 7c 09 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2428] = 23
  0090: af 00 14 00 00 00 04 19 08 00 00 28 01 01 00 00 00 20 08 00
        ; EVAL_EXPR  ; eval: g[2073] = &g[2073] | 1
  00A4: af 00 12 00 00 00 04 1c 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2076] = 1
  00B6: af 00 12 00 00 00 04 1d 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2077] = 1
  00C8: af 00 1a 00 00 00 01 01 0a 00 00 01 fc 7f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(32764)
  00E2: 68 00 e8 03 00 00                          JMP            ; goto L_07DAEC
L_07D70A:
  00E8: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 20 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33824))) goto L_07D74E (else fallthrough; alternate target L_07D72E)
L_07D72E:
  010C: af 00 1a 00 00 00 01 01 0a 00 00 01 00 08 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(2048)
  0126: 68 00 a4 03 00 00                          JMP            ; goto L_07DAEC
L_07D74E:
  012C: 5b 00 50 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 32 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33842))) goto L_07D79E (else fallthrough; alternate target L_07D772)
L_07D772:
  0150: af 00 12 00 00 00 04 7c 09 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2428] = 23
  0162: af 00 14 00 00 00 04 19 08 00 00 28 01 01 00 00 00 20 08 00
        ; EVAL_EXPR  ; eval: g[2073] = &g[2073] | 1
  0176: 68 00 54 03 00 00                          JMP            ; goto L_07DAEC
L_07D79E:
  017C: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 3e 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33854))) goto L_07D7E2 (else fallthrough; alternate target L_07D7C2)
L_07D7C2:
  01A0: af 00 1a 00 00 00 01 01 0a 00 00 01 00 40 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(16384)
  01BA: 68 00 10 03 00 00                          JMP            ; goto L_07DAEC
L_07D7E2:
  01C0: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 49 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33865))) goto L_07D826 (else fallthrough; alternate target L_07D806)
L_07D806:
  01E4: af 00 1a 00 00 00 01 01 0a 00 00 01 00 10 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(4096)
  01FE: 68 00 cc 02 00 00                          JMP            ; goto L_07DAEC
L_07D826:
  0204: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 57 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33879))) goto L_07D86A (else fallthrough; alternate target L_07D84A)
L_07D84A:
  0228: af 00 1a 00 00 00 01 01 0a 00 00 01 00 04 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(1024)
  0242: 68 00 88 02 00 00                          JMP            ; goto L_07DAEC
L_07D86A:
  0248: 5b 00 3c 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 62 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33890))) goto L_07D8A6 (else fallthrough; alternate target L_07D88E)
L_07D88E:
  026C: af 00 12 00 00 00 04 1d 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2077] = 1
  027E: 68 00 4c 02 00 00                          JMP            ; goto L_07DAEC
L_07D8A6:
  0284: 5b 00 6c 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 72 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33906))) goto L_07D912 (else fallthrough; alternate target L_07D8CA)
L_07D8CA:
  02A8: af 00 12 00 00 00 04 35 07 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 3
  02BA: af 00 12 00 00 00 04 5d 08 00 00 01 16 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = 22
  02CC: af 00 16 00 00 00 01 41 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2369()
  02E2: df 00 9d 21 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8605);
  02EA: 68 00 e0 01 00 00                          JMP            ; goto L_07DAEC
L_07D912:
  02F0: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 7e 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33918))) goto L_07D956 (else fallthrough; alternate target L_07D936)
L_07D936:
  0314: af 00 1a 00 00 00 01 01 0a 00 00 01 00 20 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(8192)
  032E: 68 00 9c 01 00 00                          JMP            ; goto L_07DAEC
L_07D956:
  0334: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 8a 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33930))) goto L_07D99A (else fallthrough; alternate target L_07D97A)
L_07D97A:
  0358: af 00 1a 00 00 00 01 01 0a 00 00 01 00 02 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(512)
  0372: 68 00 58 01 00 00                          JMP            ; goto L_07DAEC
L_07D99A:
  0378: 5b 00 3c 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 99 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33945))) goto L_07D9D6 (else fallthrough; alternate target L_07D9BE)
L_07D9BE:
  039C: af 00 12 00 00 00 04 1b 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2075] = 1
  03AE: 68 00 1c 01 00 00                          JMP            ; goto L_07DAEC
L_07D9D6:
  03B4: 5b 00 3c 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 a1 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33953))) goto L_07DA12 (else fallthrough; alternate target L_07D9FA)
L_07D9FA:
  03D8: af 00 12 00 00 00 04 1c 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2076] = 1
  03EA: 68 00 e0 00 00 00                          JMP            ; goto L_07DAEC
L_07DA12:
  03F0: 5b 00 40 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 ae 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33966))) goto L_07DA52 (else fallthrough; alternate target L_07DA36)
L_07DA36:
  0414: af 00 16 00 00 00 01 31 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_305()
  042A: 68 00 a0 00 00 00                          JMP            ; goto L_07DAEC
L_07DA52:
  0430: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 bb 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33979))) goto L_07DA96 (else fallthrough; alternate target L_07DA76)
L_07DA76:
  0454: af 00 1a 00 00 00 01 01 0a 00 00 01 08 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2561(8)
  046E: 68 00 5c 00 00 00                          JMP            ; goto L_07DAEC
L_07DA96:
  0474: 5b 00 44 00 00 00 24 00 00 00 01 d5 00 00 00 01 07 00 00 00 01 c7 84 00 00 0d 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(STRING_COMPARE(7, 33991))) goto L_07DADA (else fallthrough; alternate target L_07DABA)
L_07DABA:
  0498: af 00 1a 00 00 00 01 e2 00 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SET_FLAG_94DD(1)
  04B2: 68 00 18 00 00 00                          JMP            ; goto L_07DAEC
L_07DADA:
  04B8: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_07DAEC:
  04CA: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_07DB18 (else fallthrough; alternate target L_07DB02)
L_07DB02:
  04E0: af 00 16 00 00 00 01 9f 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8351()
