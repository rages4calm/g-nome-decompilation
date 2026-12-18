; G-NOME script resource #2366 (script ordinal 821)
; script-image virtual address (relative): 0x00043642  size: 0x100 (256 bytes)
; file offset: 0x0005CCF7   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 256/256

  0000: 5b 00 12 00 00 00 10 00 00 00 02 22 07 00 00 00
        ; IF_EXPR  ; if !(g[1826]) goto L_043654 (else fallthrough; alternate target L_043652)
L_043652:
  0010: a2 00                                      RETURN         ; halt / return
L_043654:
  0012: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 126)
  0038: 5b 00 24 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_04369E (else fallthrough; alternate target L_04368C)
L_04368C:
  004A: af 00 12 00 00 00 04 fe 13 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[973]
L_04369E:
  005C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 64 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 100, 0)
  0080: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_04370C (else fallthrough; alternate target L_0436D4)
L_0436D4:
  0092: af 00 38 00 00 00 01 d4 01 00 00 01 30 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(48, 10000, 0, 0, 2218, 2000, 1)
L_04370C:
  00CA: af 00 20 00 00 00 01 71 06 00 00 02 fe 13 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1649(l[0], 0)
  00EA: af 00 16 00 00 00 01 3a 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2362()
