; G-NOME script resource #9363 (script ordinal 2272)
; script-image virtual address (relative): 0x000F0C78  size: 0x3C6 (966 bytes)
; file offset: 0x0010A32D   chunk: 9   fileIndex: 0
; instructions: 42  tables: 0  covered: 966/966

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 5c 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 19 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 54) == 1) goto L_0F0CE6 (else fallthrough; alternate target L_0F0CD8)
L_0F0CD8:
  0060: af 00 0e 00 00 00 04 c6 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[710]))++
L_0F0CE6:
  006E: 5b 00 98 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0F0D7E (else fallthrough; alternate target L_0F0CFC)
L_0F0CFC:
  0084: 5b 00 5c 00 00 00 3c 00 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 02 00 00 00 02 00 00 00 01 17 01 00 00 02 8d 01 00 00 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2081(g[973], 54) == GetProperty(g[397], 54)) goto L_0F0D58 (else fallthrough; alternate target L_0F0D38)
L_0F0D38:
  00C0: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  00DA: 68 00 26 00 00 00                          JMP            ; goto L_0F0D78
L_0F0D58:
  00E0: af 00 20 00 00 00 01 c6 08 00 00 01 b8 0b 00 00 01 01 00 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(3000, -1)
L_0F0D78:
  0100: 68 00 c6 02 00 00                          JMP            ; goto L_0F103E
L_0F0D7E:
  0106: 5b 00 bc 00 00 00 28 00 00 00 02 4c 07 00 00 01 b0 04 00 00 1b 26 0f 00 00 00 02 c6 02 00 00 01 0a 00 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(g[1868] > 1200 || g[710] > 10) goto L_0F0E3A (else fallthrough; alternate target L_0F0DA6)
L_0F0DA6:
  012E: 5b 00 62 00 00 00 3c 00 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 02 00 00 00 02 00 00 00 01 17 01 00 00 02 8d 01 00 00 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2081(g[973], 54) == GetProperty(g[397], 54)) goto L_0F0E08 (else fallthrough; alternate target L_0F0DE2)
L_0F0DE2:
  016A: af 00 20 00 00 00 01 c6 08 00 00 01 b8 0b 00 00 01 01 00 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(3000, -1)
  018A: 68 00 20 00 00 00                          JMP            ; goto L_0F0E22
L_0F0E08:
  0190: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
L_0F0E22:
  01AA: af 00 12 00 00 00 04 d9 03 00 00 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[985] = 15
  01BC: 68 00 0a 02 00 00                          JMP            ; goto L_0F103E
L_0F0E3A:
  01C2: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0F0E68 (else fallthrough; alternate target L_0F0E50)
L_0F0E50:
  01D8: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  01EA: 68 00 dc 01 00 00                          JMP            ; goto L_0F103E
L_0F0E68:
  01F0: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0F0E96 (else fallthrough; alternate target L_0F0E7E)
L_0F0E7E:
  0206: af 00 12 00 00 00 04 81 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[385] = 0
  0218: 68 00 ae 01 00 00                          JMP            ; goto L_0F103E
L_0F0E96:
  021E: 5b 00 2a 01 00 00 16 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[381]) goto L_0F0FC0 (else fallthrough; alternate target L_0F0EAC)
L_0F0EAC:
  0234: af 00 12 00 00 00 04 7d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[381] = 0
  0246: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0F0ED0:
  0258: e3 00 ea 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0F0FBA (else fallthrough; alternate target L_0F0EE6)
L_0F0EE6:
  026E: 5b 00 60 00 00 00 40 00 00 00 04 f6 02 00 00 02 ff 13 00 00 03 27 28 00 00 00 01 17 01 00 00 04 f6 02 00 00 02 ff 13 00 00 03 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[758] + (l[1])*4) && GetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 54) == 1) goto L_0F0F46 (else fallthrough; alternate target L_0F0F26)
L_0F0F26:
  02AE: af 00 20 00 00 00 01 39 08 00 00 04 f6 02 00 00 02 ff 13 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2105(*(uint32_t*)(&g[758] + (l[1])*4))
L_0F0F46:
  02CE: 5b 00 60 00 00 00 40 00 00 00 04 e2 02 00 00 02 ff 13 00 00 03 27 28 00 00 00 01 17 01 00 00 04 e2 02 00 00 02 ff 13 00 00 03 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[738] + (l[1])*4) && GetProperty(*(uint32_t*)(&g[738] + (l[1])*4), 54) == 1) goto L_0F0FA6 (else fallthrough; alternate target L_0F0F86)
L_0F0F86:
  030E: af 00 20 00 00 00 01 39 08 00 00 04 e2 02 00 00 02 ff 13 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2105(*(uint32_t*)(&g[738] + (l[1])*4))
L_0F0FA6:
  032E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  033C: 68 00 1c ff ff ff                          JMP            ; goto L_0F0ED0
L_0F0FBA:
  0342: 68 00 84 00 00 00                          JMP            ; goto L_0F103E
L_0F0FC0:
  0348: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0F0FD2:
  035A: e3 00 6c 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0F103E (else fallthrough; alternate target L_0F0FE8)
L_0F0FE8:
  0370: 5b 00 24 00 00 00 1c 00 00 00 02 fe 13 00 00 04 f6 02 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[758] + (l[1])*4)) goto L_0F100C (else fallthrough; alternate target L_0F1004)
L_0F1004:
  038C: 02 00                                      NOP            ; nop();
  038E: 68 00 24 00 00 00                          JMP            ; goto L_0F102A
L_0F100C:
  0394: 5b 00 1e 00 00 00 1c 00 00 00 02 fe 13 00 00 04 e2 02 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[738] + (l[1])*4)) goto L_0F102A (else fallthrough; alternate target L_0F1028)
L_0F1028:
  03B0: 02 00                                      NOP            ; nop();
L_0F102A:
  03B2: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  03C0: 68 00 9a ff ff ff                          JMP            ; goto L_0F0FD2
