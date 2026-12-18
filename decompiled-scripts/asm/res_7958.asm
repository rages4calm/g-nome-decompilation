; G-NOME script resource #7958 (script ordinal 1709)
; script-image virtual address (relative): 0x000B5B9C  size: 0xFA (250 bytes)
; file offset: 0x000CF251   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 250/250

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0B5BAE:
  0012: e3 00 8e 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_0B5C3C (else fallthrough; alternate target L_0B5BC4)
L_0B5BC4:
  0028: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[1], 0)
  0052: 5b 00 3a 00 00 00 16 00 00 00 02 00 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == l[0]) goto L_0B5C28 (else fallthrough; alternate target L_0B5C04)
L_0B5C04:
  0068: af 00 12 00 00 00 04 01 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1]
  007A: af 00 12 00 00 00 04 ff 13 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2240]
L_0B5C28:
  008C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  009A: 68 00 78 ff ff ff                          JMP            ; goto L_0B5BAE
L_0B5C3C:
  00A0: d9 00 04 1f 00 00 1d 1f 00 00 01 14 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[3], call_on_wrap=1, increment=0);
  00B2: c0 00 23 00 00 00 74 9d 00 00 01 00 00 00 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(35), dest="%s left the game." /* STR 0x9d74 = key4+0x1d74 */, args=[dynstr(30)]);
  00E4: af 00 16 00 00 00 01 17 1f 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7959()
