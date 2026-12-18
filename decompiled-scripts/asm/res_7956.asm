; G-NOME script resource #7956 (script ordinal 1707)
; script-image virtual address (relative): 0x000B5608  size: 0x332 (818 bytes)
; file offset: 0x000CECBD   chunk: 7   fileIndex: 0
; instructions: 35  tables: 0  covered: 818/818

  0000: 5b 00 32 03 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_0B593A (else fallthrough; alternate target L_0B5618)
L_0B5618:
  0010: af 00 12 00 00 00 04 08 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[0]
  0022: af 00 12 00 00 00 04 09 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = l[3]
  0034: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0046: af 00 14 00 00 00 04 04 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = -1
L_0B5662:
  005A: e3 00 8e 00 00 00 16 00 00 00 02 02 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < g[2240]) goto L_0B56F0 (else fallthrough; alternate target L_0B5678)
L_0B5678:
  0070: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 02 14 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[4], 0)
  009A: 5b 00 3a 00 00 00 16 00 00 00 02 03 14 00 00 02 08 14 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == l[10]) goto L_0B56DC (else fallthrough; alternate target L_0B56B8)
L_0B56B8:
  00B0: af 00 12 00 00 00 04 04 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[4]
  00C2: af 00 12 00 00 00 04 02 14 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = g[2240]
L_0B56DC:
  00D4: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  00E2: 68 00 78 ff ff ff                          JMP            ; goto L_0B5662
L_0B56F0:
  00E8: 5b 00 88 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[6] >= 0) goto L_0B5778 (else fallthrough; alternate target L_0B5706)
L_0B5706:
  00FE: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 04 14 00 00 02 00 14 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7929, l[6], l[2])
  0128: af 00 18 00 00 00 04 07 14 00 00 02 06 14 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[8] + l[1]
  0140: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 07 14 00 00 02 04 14 00 00 02 00 14 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[9], l[6], l[2])
  016A: 68 00 08 00 00 00                          JMP            ; goto L_0B577A
L_0B5778:
  0170: 02 00                                      NOP            ; nop();
L_0B577A:
  0172: 5b 00 58 00 00 00 38 00 00 00 02 01 14 00 00 02 ba 08 00 00 17 27 20 00 00 00 02 00 14 00 00 01 07 00 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 06 00 00 00 17 1e 1d 00
        ; IF_EXPR  ; if !(l[3] == g[2234] && (l[2] == 7 || l[2] == 6)) goto L_0B57D2 (else fallthrough; alternate target L_0B57B2)
L_0B57B2:
  01AA: af 00 20 00 00 00 01 1b 1f 00 00 02 04 14 00 00 02 09 14 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7963(l[6], l[11])
L_0B57D2:
  01CA: 5b 00 68 01 00 00 16 00 00 00 02 00 14 00 00 01 06 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 6) goto L_0B593A (else fallthrough; alternate target L_0B57E8)
L_0B57E8:
  01E0: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  01F2: af 00 14 00 00 00 04 05 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = -1
L_0B580E:
  0206: e3 00 8e 00 00 00 16 00 00 00 02 02 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < g[2240]) goto L_0B589C (else fallthrough; alternate target L_0B5824)
L_0B5824:
  021C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 02 14 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[4], 0)
  0246: 5b 00 3a 00 00 00 16 00 00 00 02 03 14 00 00 02 09 14 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == l[11]) goto L_0B5888 (else fallthrough; alternate target L_0B5864)
L_0B5864:
  025C: af 00 12 00 00 00 04 05 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[4]
  026E: af 00 12 00 00 00 04 02 14 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = g[2240]
L_0B5888:
  0280: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  028E: 68 00 78 ff ff ff                          JMP            ; goto L_0B580E
L_0B589C:
  0294: d9 00 04 1f 00 00 1d 1f 00 00 04 14 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[6], call_on_wrap=1, increment=0);
  02A6: c0 00 23 00 00 00 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(35), dest=dynstr(30), args=[]);
  02D8: d9 00 04 1f 00 00 1d 1f 00 00 05 14 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[7], call_on_wrap=1, increment=0);
  02EA: c0 00 23 00 00 00 67 9d 00 00 02 00 00 00 23 00 00 00 00 00 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(35), dest="%s killed %s" /* STR 0x9d67 = key4+0x1d67 */, args=[dynstr(35), dynstr(30)]);
  031C: af 00 16 00 00 00 01 17 1f 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7959()
