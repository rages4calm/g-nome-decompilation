; G-NOME script resource #8861 (script ordinal 1957)
; script-image virtual address (relative): 0x000CE782  size: 0x9C (156 bytes)
; file offset: 0x000E7E37   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 156/156

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0CE794:
  0012: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 06 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 6) goto L_0CE81E (else fallthrough; alternate target L_0CE7AA)
L_0CE7AA:
  0028: 5b 00 60 00 00 00 16 00 00 00 04 96 09 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2454] + (l[0])*4)) goto L_0CE80A (else fallthrough; alternate target L_0CE7C0)
L_0CE7C0:
  003E: af 00 20 00 00 00 01 a1 01 00 00 04 96 09 00 00 02 fe 13 00 00 03 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(*(uint32_t*)(&g[2454] + (l[0])*4))
  005E: af 00 2a 00 00 00 01 2b 09 00 00 04 96 09 00 00 02 fe 13 00 00 03 01 03 00 00 00 01 ac 0d 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[2454] + (l[0])*4), 3, 3500)
L_0CE80A:
  0088: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0096: 68 00 7c ff ff ff                          JMP            ; goto L_0CE794
