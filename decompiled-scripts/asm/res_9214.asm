; G-NOME script resource #9214 (script ordinal 2184)
; script-image virtual address (relative): 0x000EA416  size: 0x218 (536 bytes)
; file offset: 0x00103ACB   chunk: 9   fileIndex: 0
; instructions: 28  tables: 0  covered: 536/536

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0EA456 (else fallthrough; alternate target L_0EA43E)
L_0EA43E:
  0028: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  003A: 68 00 a4 01 00 00                          JMP            ; goto L_0EA5F4
L_0EA456:
  0040: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0EA49E (else fallthrough; alternate target L_0EA46C)
L_0EA46C:
  0056: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
  0070: af 00 12 00 00 00 04 5d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[349] = 0
  0082: 68 00 5c 01 00 00                          JMP            ; goto L_0EA5F4
L_0EA49E:
  0088: 5b 00 76 00 00 00 16 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[373]) goto L_0EA514 (else fallthrough; alternate target L_0EA4B4)
L_0EA4B4:
  009E: af 00 12 00 00 00 04 75 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[373] = 0
  00B0: 5b 00 48 00 00 00 2e 00 00 00 02 5d 01 00 00 27 1c 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 02 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[349] && GetProperty(g[349], 42)) goto L_0EA50E (else fallthrough; alternate target L_0EA4F4)
L_0EA4F4:
  00DE: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0EA50E:
  00F8: 68 00 e6 00 00 00                          JMP            ; goto L_0EA5F4
L_0EA514:
  00FE: 5b 00 70 00 00 00 16 00 00 00 02 fe 13 00 00 02 53 02 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[595]) goto L_0EA584 (else fallthrough; alternate target L_0EA52A)
L_0EA52A:
  0114: e3 00 42 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 16) goto L_0EA56C (else fallthrough; alternate target L_0EA540)
L_0EA540:
  012A: af 00 18 00 00 00 04 d3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[467] + l[1]*4) = 0
  0142: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0150: 68 00 c4 ff ff ff                          JMP            ; goto L_0EA52A
L_0EA56C:
  0156: af 00 12 00 00 00 04 53 02 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[595] = 0
  0168: 68 00 76 00 00 00                          JMP            ; goto L_0EA5F4
L_0EA584:
  016E: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0EA596:
  0180: e3 00 5e 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 16) goto L_0EA5F4 (else fallthrough; alternate target L_0EA5AC)
L_0EA5AC:
  0196: 5b 00 34 00 00 00 1c 00 00 00 02 fe 13 00 00 04 d3 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[467] + (l[1])*4)) goto L_0EA5E0 (else fallthrough; alternate target L_0EA5C8)
L_0EA5C8:
  01B2: af 00 18 00 00 00 04 d3 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[467] + l[1]*4) = 0
L_0EA5E0:
  01CA: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01D8: 68 00 a8 ff ff ff                          JMP            ; goto L_0EA596
L_0EA5F4:
  01DE: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0EA62E (else fallthrough; alternate target L_0EA614)
L_0EA614:
  01FE: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
