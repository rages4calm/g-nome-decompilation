; G-NOME script resource #8384 (script ordinal 1836)
; script-image virtual address (relative): 0x000C3172  size: 0xF8 (248 bytes)
; file offset: 0x000DC827   chunk: 8   fileIndex: 0
; instructions: 13  tables: 0  covered: 248/248

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_0C3196:
  0024: e3 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0C3212 (else fallthrough; alternate target L_0C31AC)
L_0C31AC:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 4)
  0064: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 2) goto L_0C31FE (else fallthrough; alternate target L_0C31EC)
L_0C31EC:
  007A: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0C31FE:
  008C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009A: 68 00 8a ff ff ff                          JMP            ; goto L_0C3196
L_0C3212:
  00A0: 5b 00 46 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0C3258 (else fallthrough; alternate target L_0C3222)
L_0C3222:
  00B0: af 00 1a 00 00 00 01 a2 20 00 00 01 00 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8354(0)
  00CA: af 00 16 00 00 00 01 49 1e 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7753()
  00E0: 68 00 18 00 00 00                          JMP            ; goto L_0C326A
L_0C3258:
  00E6: c2 00 59 21 00 00 00 00 00 00 fd 9d 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="ALL Players Must Be GO To Launch" /* STR 0x9dfd = key4+0x1dfd */, formatted=0);
