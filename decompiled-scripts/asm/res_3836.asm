; G-NOME script resource #3836 (script ordinal 1009)
; script-image virtual address (relative): 0x0005D714  size: 0x19C (412 bytes)
; file offset: 0x00076DC9   chunk: 3   fileIndex: 0
; instructions: 15  tables: 0  covered: 412/412

  0000: 5b 00 9c 01 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 01 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_05D8B0 (else fallthrough; alternate target L_05D738)
L_05D738:
  0024: af 00 18 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(l[0] + (1)*4)
  003C: af 00 18 00 00 00 04 00 14 00 00 02 fe 13 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(l[0] + (2)*4)
  0054: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[1], 1)
  007E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 38 07 00 00 02 00 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(g[1848], l[2], 1)
  00A8: 5b 00 20 00 00 00 1e 00 00 00 02 01 14 00 00 10 26 0a 00 00 00 02 02 14 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[3]) || !(l[4])) goto L_05D7DC (else fallthrough; alternate target L_05D7DA)
L_05D7DA:
  00C6: a2 00                                      RETURN         ; halt / return
L_05D7DC:
  00C8: af 00 18 00 00 00 04 03 14 00 00 02 fe 13 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(l[0] + (3)*4)
  00E0: af 00 18 00 00 00 04 04 14 00 00 02 fe 13 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(l[0] + (4)*4)
  00F8: 02 00                                      NOP            ; nop();
  00FA: af 00 24 00 00 00 01 0a 0f 00 00 02 00 14 00 00 04 05 14 00 00 04 06 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3850(l[2], &l[7], &l[8])
  011E: af 00 20 00 00 00 01 09 0f 00 00 02 05 14 00 00 02 06 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3849(l[7], l[8])
  013E: af 00 24 00 00 00 01 fd 0e 00 00 02 ff 13 00 00 02 04 14 00 00 02 03 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3837(l[1], l[6], l[5])
  0162: af 00 16 00 00 00 01 ff 0e 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3839()
  0178: af 00 24 00 00 00 01 02 0f 00 00 02 01 14 00 00 02 04 14 00 00 02 03 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3842(l[3], l[6], l[5])
