; G-NOME script resource #3850 (script ordinal 1023)
; script-image virtual address (relative): 0x0005EE34  size: 0x1F8 (504 bytes)
; file offset: 0x000784E9   chunk: 3   fileIndex: 0
; instructions: 21  tables: 0  covered: 504/504

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[1848], l[0], 1)
  003C: 5b 00 16 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_05EE86 (else fallthrough; alternate target L_05EE82)
L_05EE82:
  004E: 02 00                                      NOP            ; nop();
  0050: a2 00                                      RETURN         ; halt / return
L_05EE86:
  0052: e3 00 98 01 00 00 16 00 00 00 02 01 14 00 00 02 6a 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < g[1898]) goto L_05F01E (else fallthrough; alternate target L_05EE9C)
L_05EE9C:
  0068: 5b 00 6e 01 00 00 2e 00 00 00 01 52 00 00 00 01 fa 0e 00 00 02 01 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(3834, l[3], 0) == l[0]) goto L_05F00A (else fallthrough; alternate target L_05EECA)
L_05EECA:
  0096: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 fa 0e 00 00 02 01 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(3834, l[3], 1)
  00C0: af 00 14 00 00 00 04 4d 07 00 00 02 02 14 00 00 06 25 00 00
        ; EVAL_EXPR  ; eval: (*(uint32_t*)(((uint8_t*)&g[1869] + l[4]*4)))--
  00D4: af 00 2a 00 00 00 02 ff 13 00 00 01 52 00 00 00 01 fa 0e 00 00 02 01 14 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = ARRAY_GET(3834, l[3], 2)
  00FE: af 00 12 00 00 00 02 00 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2]) = l[3]
  0110: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 01 00 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, 0, l[3], 0)
  013A: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 01 01 00 00 00 0f 02 01 14 00 00 01 02 00 00 00 0d 06 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, -1, l[3], 2)
  0164: af 00 1a 00 00 00 01 b1 01 00 00 02 03 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_433(l[5])
  017E: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 01 00 00 00 00 02 fe 13 00 00 01 01 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], 0, l[0], 1)
  01A8: af 00 20 00 00 00 01 44 01 00 00 02 03 14 00 00 01 01 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[5], 1)
  01C8: 02 00                                      NOP            ; nop();
  01CA: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
L_05F00A:
  01D6: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  01E4: 68 00 6e fe ff ff                          JMP            ; goto L_05EE86
L_05F01E:
  01EA: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
