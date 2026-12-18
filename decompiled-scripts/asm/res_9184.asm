; G-NOME script resource #9184 (script ordinal 2160)
; script-image virtual address (relative): 0x000E751C  size: 0x192 (402 bytes)
; file offset: 0x00100BD1   chunk: 9   fileIndex: 0
; instructions: 18  tables: 0  covered: 402/402

  0000: c4 00 0f 00 00 00 e1 23 00 00 b8 0b 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=15, a1=9185, a2=3000, arg4=0);
  0012: af 00 12 00 00 00 04 bb 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2491] = 1
  0024: af 00 1a 00 00 00 01 08 09 00 00 02 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2312(g[1])
  003E: af 00 1a 00 00 00 01 09 09 00 00 02 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2313(g[1])
  0058: 5b 00 44 00 00 00 10 00 00 00 02 05 00 00 00 00
        ; IF_EXPR  ; if !(g[5]) goto L_0E75B8 (else fallthrough; alternate target L_0E7584)
L_0E7584:
  0068: af 00 1a 00 00 00 01 08 09 00 00 02 05 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2312(g[5])
  0082: af 00 1a 00 00 00 01 09 09 00 00 02 05 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2313(g[5])
L_0E75B8:
  009C: 5b 00 44 00 00 00 10 00 00 00 02 02 00 00 00 00
        ; IF_EXPR  ; if !(g[2]) goto L_0E75FC (else fallthrough; alternate target L_0E75C8)
L_0E75C8:
  00AC: af 00 1a 00 00 00 01 08 09 00 00 02 05 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2312(g[5])
  00C6: af 00 1a 00 00 00 01 09 09 00 00 02 05 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2313(g[5])
L_0E75FC:
  00E0: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0E760E:
  00F2: e3 00 80 00 00 00 16 00 00 00 02 ff 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 3) goto L_0E768E (else fallthrough; alternate target L_0E7624)
L_0E7624:
  0108: 5b 00 56 00 00 00 16 00 00 00 04 0d 00 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (l[1])*4)) goto L_0E767A (else fallthrough; alternate target L_0E763A)
L_0E763A:
  011E: af 00 20 00 00 00 01 08 09 00 00 04 0d 00 00 00 02 ff 13 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2312(*(uint32_t*)(&g[13] + (l[1])*4))
  013E: af 00 20 00 00 00 01 09 09 00 00 04 0d 00 00 00 02 ff 13 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2313(*(uint32_t*)(&g[13] + (l[1])*4))
L_0E767A:
  015E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  016C: 68 00 86 ff ff ff                          JMP            ; goto L_0E760E
L_0E768E:
  0172: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
