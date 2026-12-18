; G-NOME script resource #9080 (script ordinal 2088)
; script-image virtual address (relative): 0x000DD5C0  size: 0x4E8 (1256 bytes)
; file offset: 0x000F6C75   chunk: 9   fileIndex: 0
; instructions: 57  tables: 0  covered: 1256/1256

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0DD5E6 (else fallthrough; alternate target L_0DD5E4)
L_0DD5E4:
  0024: a2 00                                      RETURN         ; halt / return
L_0DD5E6:
  0026: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0DD614 (else fallthrough; alternate target L_0DD5FC)
L_0DD5FC:
  003C: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  004E: 68 00 60 04 00 00                          JMP            ; goto L_0DDA6E
L_0DD614:
  0054: 5b 00 6a 00 00 00 4a 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 01 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 02 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 03 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4)) goto L_0DD67E (else fallthrough; alternate target L_0DD65E)
L_0DD65E:
  009E: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  00B8: 68 00 f6 03 00 00                          JMP            ; goto L_0DDA6E
L_0DD67E:
  00BE: 5b 00 6c 00 00 00 4c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2] && GetProperty(l[0], 100)) goto L_0DD6EA (else fallthrough; alternate target L_0DD6CA)
L_0DD6CA:
  010A: af 00 1a 00 00 00 01 57 08 00 00 02 02 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2135(g[2])
  0124: 68 00 8a 03 00 00                          JMP            ; goto L_0DDA6E
L_0DD6EA:
  012A: 5b 00 6c 00 00 00 4c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 01 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 05 00 00 00 1c 1d 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100)) goto L_0DD756 (else fallthrough; alternate target L_0DD736)
L_0DD736:
  0176: af 00 1a 00 00 00 01 57 08 00 00 02 05 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2135(g[5])
  0190: 68 00 1e 03 00 00                          JMP            ; goto L_0DDA6E
L_0DD756:
  0196: 5b 00 6c 00 00 00 4c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 02 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 03 00 00 00 1c 1d 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3] && GetProperty(l[0], 100)) goto L_0DD7C2 (else fallthrough; alternate target L_0DD7A2)
L_0DD7A2:
  01E2: af 00 1a 00 00 00 01 57 08 00 00 02 03 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2135(g[3])
  01FC: 68 00 b2 02 00 00                          JMP            ; goto L_0DDA6E
L_0DD7C2:
  0202: 5b 00 42 00 00 00 1c 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 02 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (2)*4)) goto L_0DD804 (else fallthrough; alternate target L_0DD7DE)
L_0DD7DE:
  021E: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
  023E: 68 00 70 02 00 00                          JMP            ; goto L_0DDA6E
L_0DD804:
  0244: 5b 00 4e 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0DD852 (else fallthrough; alternate target L_0DD81A)
L_0DD81A:
  025A: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  026C: af 00 20 00 00 00 01 7e 20 00 00 01 05 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(5, 2)
  028C: 68 00 22 02 00 00                          JMP            ; goto L_0DDA6E
L_0DD852:
  0292: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0DD89A (else fallthrough; alternate target L_0DD868)
L_0DD868:
  02A8: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
  02BA: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  02D4: 68 00 da 01 00 00                          JMP            ; goto L_0DDA6E
L_0DD89A:
  02DA: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0DD8E2 (else fallthrough; alternate target L_0DD8B0)
L_0DD8B0:
  02F0: af 00 12 00 00 00 04 05 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[5] = 0
  0302: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  031C: 68 00 92 01 00 00                          JMP            ; goto L_0DDA6E
L_0DD8E2:
  0322: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[3]) goto L_0DD92A (else fallthrough; alternate target L_0DD8F8)
L_0DD8F8:
  0338: af 00 12 00 00 00 04 03 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[3] = 0
  034A: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  0364: 68 00 4a 01 00 00                          JMP            ; goto L_0DDA6E
L_0DD92A:
  036A: 5b 00 9a 00 00 00 16 00 00 00 02 fe 13 00 00 02 53 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[595]) goto L_0DD9C4 (else fallthrough; alternate target L_0DD940)
L_0DD940:
  0380: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0DD952:
  0392: e3 00 5a 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 16) goto L_0DD9AC (else fallthrough; alternate target L_0DD968)
L_0DD968:
  03A8: af 00 18 00 00 00 04 d3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[467] + l[1]*4) = 0
  03C0: af 00 18 00 00 00 04 f3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[499] + l[1]*4) = 0
  03D8: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  03E6: 68 00 ac ff ff ff                          JMP            ; goto L_0DD952
L_0DD9AC:
  03EC: af 00 12 00 00 00 04 53 02 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[595] = 0
  03FE: 68 00 b0 00 00 00                          JMP            ; goto L_0DDA6E
L_0DD9C4:
  0404: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0DD9D6:
  0416: e3 00 98 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 16) goto L_0DDA6E (else fallthrough; alternate target L_0DD9EC)
L_0DD9EC:
  042C: 5b 00 3a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 d3 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[467] + (l[1])*4)) goto L_0DDA26 (else fallthrough; alternate target L_0DDA08)
L_0DDA08:
  0448: af 00 18 00 00 00 04 d3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[467] + l[1]*4) = 0
  0460: 68 00 3a 00 00 00                          JMP            ; goto L_0DDA5A
L_0DDA26:
  0466: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 f3 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[499] + (l[1])*4)) goto L_0DDA5A (else fallthrough; alternate target L_0DDA42)
L_0DDA42:
  0482: af 00 18 00 00 00 04 f3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[499] + l[1]*4) = 0
L_0DDA5A:
  049A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  04A8: 68 00 6e ff ff ff                          JMP            ; goto L_0DD9D6
L_0DDA6E:
  04AE: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0DDAA8 (else fallthrough; alternate target L_0DDA8E)
L_0DDA8E:
  04CE: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
