; G-NOME script resource #7942 (script ordinal 1693)
; script-image virtual address (relative): 0x000B3870  size: 0xC0 (192 bytes)
; file offset: 0x000CCF25   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 192/192

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0B3882:
  0012: e3 00 5c 00 00 00 16 00 00 00 02 00 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 8) goto L_0B38DE (else fallthrough; alternate target L_0B3898)
L_0B3898:
  0028: af 00 20 00 00 00 04 fe 13 00 00 01 09 02 00 00 04 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = NetDPListen(&l[1])
  0048: d9 00 63 17 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=5987, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  005A: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0068: 68 00 aa ff ff ff                          JMP            ; goto L_0B3882
L_0B38DE:
  006E: af 00 0e 00 00 00 04 3e 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2366]))++
  007C: 5b 00 32 00 00 00 16 00 00 00 02 3e 09 00 00 01 14 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2366] > 20) goto L_0B391E (else fallthrough; alternate target L_0B3902)
L_0B3902:
  0092: af 00 16 00 00 00 01 07 1f 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7943()
  00A8: 68 00 18 00 00 00                          JMP            ; goto L_0B3930
L_0B391E:
  00AE: c4 00 0c 00 00 00 06 1f 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7942, a2=100, arg4=0);
