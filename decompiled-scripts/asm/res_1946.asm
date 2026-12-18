; G-NOME script resource #1946 (script ordinal 443)
; script-image virtual address (relative): 0x00022434  size: 0xF4 (244 bytes)
; file offset: 0x0003BAE9   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 244/244

  0000: 5b 00 f4 00 00 00 1c 00 00 00 02 13 07 00 00 26 09 00 00 00 02 d6 04 00 00 1e 00 00
        ; IF_EXPR  ; if !(g[1811] || g[1238]) goto L_022528 (else fallthrough; alternate target L_022450)
L_022450:
  001C: af 00 18 00 00 00 04 01 14 00 00 04 d1 04 00 00 02 d6 04 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[3] = *(uint32_t*)(&g[1233] + (g[1238])*4)
  0034: 5b 00 24 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_02248C (else fallthrough; alternate target L_02247A)
L_02247A:
  0046: af 00 12 00 00 00 04 01 14 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = g[1811]
L_02248C:
  0058: 5b 00 9c 00 00 00 22 00 00 00 02 01 14 00 00 27 0f 00 00 00 02 01 14 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[3] && l[3] != g[973]) goto L_022528 (else fallthrough; alternate target L_0224AE)
L_0224AE:
  007A: af 00 2a 00 00 00 01 16 01 00 00 02 01 14 00 00 04 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[3], &l[0], &l[1], &l[2])
  00A4: af 00 30 00 00 00 01 72 01 00 00 02 cd 03 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 01 f4 01 00 00 12 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(g[973], l[0], l[1], l[2] + 500)
  00D4: af 00 20 00 00 00 01 8c 01 00 00 02 cd 03 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(g[973], 1)
