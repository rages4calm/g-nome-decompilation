; G-NOME script resource #2058 (script ordinal 553)
; script-image virtual address (relative): 0x0002BFD2  size: 0x18E (398 bytes)
; file offset: 0x00045687   chunk: 1   fileIndex: 0
; instructions: 14  tables: 0  covered: 398/398

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 97)
  0026: af 00 14 00 00 00 04 00 14 00 00 28 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + l[1]
  003A: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_02C034 (else fallthrough; alternate target L_02C022)
L_02C022:
  0050: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_02C034:
  0062: 5b 00 50 00 00 00 2a 00 00 00 02 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 03 00 00 00 02 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(l[2] > GetProperty(l[0], 94)) goto L_02C084 (else fallthrough; alternate target L_02C05E)
L_02C05E:
  008C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 94)
L_02C084:
  00B2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 61 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 97, l[2])
  00D6: 5b 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_02C124 (else fallthrough; alternate target L_02C0BE)
L_02C0BE:
  00EC: af 00 46 00 00 00 01 f3 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 0a 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2291(l[0], GetProperty(l[0], 10), 0, 0, 0, 0)
  0132: af 00 1a 00 00 00 01 6f 03 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_879(l[0])
  014C: 68 00 36 00 00 00                          JMP            ; goto L_02C154
L_02C124:
  0152: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_02C154 (else fallthrough; alternate target L_02C13A)
L_02C13A:
  0168: af 00 1a 00 00 00 01 70 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_880(g[973])
L_02C154:
  0182: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
