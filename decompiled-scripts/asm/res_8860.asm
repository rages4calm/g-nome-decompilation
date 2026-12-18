; G-NOME script resource #8860 (script ordinal 1956)
; script-image virtual address (relative): 0x000CE610  size: 0x172 (370 bytes)
; file offset: 0x000E7CC5   chunk: 8   fileIndex: 0
; instructions: 12  tables: 0  covered: 370/370

  0000: af 00 18 00 00 00 04 ff 13 00 00 01 03 00 00 00 02 42 08 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = 3 + g[2114]
  0018: af 00 0e 00 00 00 04 95 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2453]))++
  0026: 5b 00 4c 01 00 00 22 00 00 00 02 95 09 00 00 02 ff 13 00 00 18 27 09 00 00 00 02 a3 01 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2453] <= l[1] && g[419]) goto L_0CE782 (else fallthrough; alternate target L_0CE658)
L_0CE658:
  0048: af 00 3c 00 00 00 04 00 14 00 00 01 48 08 00 00 04 f3 00 00 00 01 00 00 00 00 03 01 02 00 00 00 01 02 00 00 00 01 01 00 00 00 0f 01 00 00 00 00 0e 03 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_2120(*(uint32_t*)(&g[243] + (0)*4), 2, 2, -1, 0)
  0084: af 00 26 00 00 00 01 31 08 00 00 02 a3 01 00 00 02 00 14 00 00 01 01 00 00 00 0f 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(g[419], l[2], -1)
  00AA: af 00 18 00 00 00 04 96 09 00 00 02 ff 13 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2454] + l[1]*4) = l[2]
  00C2: c4 00 13 00 00 00 9c 22 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=19, a1=8860, a2=5000, arg4=0);
  00D4: 5b 00 78 00 00 00 2e 00 00 00 02 c9 02 00 00 27 1c 00 00 00 01 17 01 00 00 02 c9 02 00 00 01 4d 00 00 00 0d 03 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[713] && GetProperty(g[713], 77)) goto L_0CE75C (else fallthrough; alternate target L_0CE712)
L_0CE712:
  0102: af 00 20 00 00 00 01 c1 08 00 00 02 a3 01 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(g[419], 0)
  0122: af 00 24 00 00 00 01 2b 09 00 00 02 00 14 00 00 01 03 00 00 00 01 ac 0d 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[2], 3, 3500)
  0146: 68 00 2c 00 00 00                          JMP            ; goto L_0CE782
L_0CE75C:
  014C: af 00 26 00 00 00 01 49 08 00 00 02 a3 01 00 00 04 07 01 00 00 01 00 00 00 00 03 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(g[419], *(uint32_t*)(&g[263] + (0)*4))
