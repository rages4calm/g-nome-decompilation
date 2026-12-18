; G-NOME script resource #2360 (script ordinal 815)
; script-image virtual address (relative): 0x000430F0  size: 0x14A (330 bytes)
; file offset: 0x0005C7A5   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 330/330

  0000: 5b 00 12 00 00 00 10 00 00 00 02 22 07 00 00 00
        ; IF_EXPR  ; if !(g[1826]) goto L_043102 (else fallthrough; alternate target L_043100)
L_043100:
  0010: a2 00                                      RETURN         ; halt / return
L_043102:
  0012: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 126)
  0038: 5b 00 24 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_04314C (else fallthrough; alternate target L_04313A)
L_04313A:
  004A: af 00 12 00 00 00 04 fe 13 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[973]
L_04314C:
  005C: 5b 00 ee 00 00 00 12 00 00 00 02 2d 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1837])) goto L_04323A (else fallthrough; alternate target L_04315E)
L_04315E:
  006E: 5b 00 c6 00 00 00 1e 00 00 00 01 37 09 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_2359(l[0])) goto L_043224 (else fallthrough; alternate target L_04317C)
L_04317C:
  008C: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 04 01 14 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[1], &l[2], &l[3])
  00B6: 5b 00 5e 00 00 00 3e 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 27 0f 00 00 00 02 01 14 00 00 01 00 00 00 00 19 1d 27 15 00 00 00 02 4c 07 00 00 01 0a 00 00 00 16 01 02 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[1] < 0 && l[3] < 0 && g[1868] % 10 < 2) goto L_043204 (else fallthrough; alternate target L_0431E4)
L_0431E4:
  00F4: af 00 1a 00 00 00 01 39 09 00 00 01 02 00 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2361(2)
  010E: 68 00 20 00 00 00                          JMP            ; goto L_04321E
L_043204:
  0114: af 00 1a 00 00 00 01 39 09 00 00 01 01 00 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2361(1)
L_04321E:
  012E: 68 00 1c 00 00 00                          JMP            ; goto L_04323A
L_043224:
  0134: af 00 16 00 00 00 01 3a 09 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2362()
