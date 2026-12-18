; G-NOME script resource #326 (script ordinal 41)
; script-image virtual address (relative): 0x0000281E  size: 0x140 (320 bytes)
; file offset: 0x0001BED3   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 320/320

  0000: 5b 00 12 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_002830 (else fallthrough; alternate target L_00282E)
L_00282E:
  0010: a2 00                                      RETURN         ; halt / return
L_002830:
  0012: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 119)
  0038: af 00 12 00 00 00 04 04 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 10
  004A: 5b 00 28 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_002890 (else fallthrough; alternate target L_002878)
L_002878:
  005A: af 00 12 00 00 00 04 04 14 00 00 01 d0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 2000
  006C: 68 00 56 00 00 00                          JMP            ; goto L_0028E0
L_002890:
  0072: 5b 00 28 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0028B8 (else fallthrough; alternate target L_0028A0)
L_0028A0:
  0082: af 00 12 00 00 00 04 04 14 00 00 01 c8 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 200
  0094: 68 00 2e 00 00 00                          JMP            ; goto L_0028E0
L_0028B8:
  009A: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0028E0 (else fallthrough; alternate target L_0028CE)
L_0028CE:
  00B0: af 00 12 00 00 00 04 04 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 100
L_0028E0:
  00C2: 5b 00 7e 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_00295E (else fallthrough; alternate target L_0028F0)
L_0028F0:
  00D2: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 03 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[5], 0, l[1])
  00FC: 5b 00 44 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_00295E (else fallthrough; alternate target L_00292A)
L_00292A:
  010C: af 00 34 00 00 00 01 42 01 00 00 02 fe 13 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[0], l[4], l[2], l[3], l[6], 0)
