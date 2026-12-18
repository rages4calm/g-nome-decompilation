; G-NOME script resource #2223 (script ordinal 698)
; script-image virtual address (relative): 0x00035B98  size: 0x1E0 (480 bytes)
; file offset: 0x0004F24D   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 480/480

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7e 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 126, l[1])
  0024: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 e8 03 00 00 01 00 00 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], 0, 1000, 0)
  004E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 88 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 5000)
  0072: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2016, l[1])
  009C: 5b 00 38 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_035C6C (else fallthrough; alternate target L_035C4C)
L_035C4C:
  00B4: af 00 20 00 00 00 01 a0 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTask(l[0], l[3])
L_035C6C:
  00D4: af 00 20 00 00 00 01 55 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[0], 0)
  00F4: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_423(l[0], l[1])
  0114: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_035CD8 (else fallthrough; alternate target L_035CC2)
L_035CC2:
  012A: af 00 16 00 00 00 01 d4 07 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
L_035CD8:
  0140: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_035D08 (else fallthrough; alternate target L_035CEE)
L_035CEE:
  0156: af 00 1a 00 00 00 01 ab 08 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2219(l[1])
L_035D08:
  0170: 5b 00 40 00 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[973]) goto L_035D48 (else fallthrough; alternate target L_035D1E)
L_035D1E:
  0186: af 00 2a 00 00 00 01 4e 01 00 00 01 8b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(139, 0, 0, 1)
L_035D48:
  01B0: 5b 00 30 00 00 00 10 00 00 00 02 e1 03 00 00 00
        ; IF_EXPR  ; if !(g[993]) goto L_035D78 (else fallthrough; alternate target L_035D58)
L_035D58:
  01C0: af 00 20 00 00 00 02 e1 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[993], l[1], l[0])
