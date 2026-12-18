; G-NOME script resource #8789 (script ordinal 1906)
; script-image virtual address (relative): 0x000C9A6A  size: 0x166 (358 bytes)
; file offset: 0x000E311F   chunk: 8   fileIndex: 0
; instructions: 12  tables: 0  covered: 358/358

  0000: 5b 00 4e 00 00 00 10 00 00 00 02 87 09 00 00 00
        ; IF_EXPR  ; if !(g[2439]) goto L_0C9AB8 (else fallthrough; alternate target L_0C9A7A)
L_0C9A7A:
  0010: 5b 00 3c 00 00 00 16 00 00 00 04 49 00 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[73] + (0)*4)) goto L_0C9AB6 (else fallthrough; alternate target L_0C9A90)
L_0C9A90:
  0026: af 00 26 00 00 00 01 7c 01 00 00 04 49 00 00 00 01 00 00 00 00 03 01 bb 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 1723)
L_0C9AB6:
  004C: a2 00                                      RETURN         ; halt / return
L_0C9AB8:
  004E: 5b 00 f8 00 00 00 16 00 00 00 04 49 00 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[73] + (0)*4)) goto L_0C9BB0 (else fallthrough; alternate target L_0C9ACE)
L_0C9ACE:
  0064: af 00 26 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 cd 03 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], g[973])
  008A: 5b 00 bc 00 00 00 36 00 00 00 02 00 14 00 00 01 e8 03 00 00 19 27 1d 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] < 1000 && !(script_2080(l[0], g[973]))) goto L_0C9BB0 (else fallthrough; alternate target L_0C9B2A)
L_0C9B2A:
  00C0: af 00 24 00 00 00 01 54 01 00 00 01 48 22 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8776, 0, 0)
  00E4: af 00 26 00 00 00 01 61 01 00 00 04 49 00 00 00 01 00 00 00 00 03 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_353(*(uint32_t*)(&g[73] + (0)*4), 0)
  010A: af 00 16 00 00 00 01 5a 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8794()
  0120: af 00 26 00 00 00 01 7c 01 00 00 04 49 00 00 00 01 00 00 00 00 03 01 bb 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 1723)
L_0C9BB0:
  0146: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
