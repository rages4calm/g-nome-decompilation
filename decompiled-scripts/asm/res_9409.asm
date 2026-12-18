; G-NOME script resource #9409 (script ordinal 2314)
; script-image virtual address (relative): 0x000F6376  size: 0x174 (372 bytes)
; file offset: 0x0010FA2B   chunk: 10   fileIndex: 0
; instructions: 22  tables: 0  covered: 372/372

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 8f 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[399]) goto L_0F63B6 (else fallthrough; alternate target L_0F639E)
L_0F639E:
  0028: af 00 12 00 00 00 04 8f 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[399] = 0
  003A: 68 00 3a 01 00 00                          JMP            ; goto L_0F64EA
L_0F63B6:
  0040: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0F63E4 (else fallthrough; alternate target L_0F63CC)
L_0F63CC:
  0056: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  0068: 68 00 0c 01 00 00                          JMP            ; goto L_0F64EA
L_0F63E4:
  006E: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0F6412 (else fallthrough; alternate target L_0F63FA)
L_0F63FA:
  0084: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0096: 68 00 de 00 00 00                          JMP            ; goto L_0F64EA
L_0F6412:
  009C: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a4 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[420]) goto L_0F6440 (else fallthrough; alternate target L_0F6428)
L_0F6428:
  00B2: af 00 12 00 00 00 04 a4 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[420] = 0
  00C4: 68 00 b0 00 00 00                          JMP            ; goto L_0F64EA
L_0F6440:
  00CA: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0F6452:
  00DC: e3 00 98 00 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 4) goto L_0F64EA (else fallthrough; alternate target L_0F6468)
L_0F6468:
  00F2: 5b 00 3a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 1b 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[283] + (l[1])*4)) goto L_0F64A2 (else fallthrough; alternate target L_0F6484)
L_0F6484:
  010E: af 00 18 00 00 00 04 1b 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[283] + l[1]*4) = 0
  0126: 68 00 3a 00 00 00                          JMP            ; goto L_0F64D6
L_0F64A2:
  012C: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 11 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (l[1])*4)) goto L_0F64D6 (else fallthrough; alternate target L_0F64BE)
L_0F64BE:
  0148: af 00 18 00 00 00 04 11 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[273] + l[1]*4) = 0
L_0F64D6:
  0160: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  016E: 68 00 6e ff ff ff                          JMP            ; goto L_0F6452
