; G-NOME script resource #421 (script ordinal 130)
; script-image virtual address (relative): 0x00007A2C  size: 0x29C (668 bytes)
; file offset: 0x000210E1   chunk: 0   fileIndex: 0
; instructions: 23  tables: 0  covered: 668/668

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_007A40 (else fallthrough; alternate target L_007A3E)
L_007A3E:
  0012: a2 00                                      RETURN         ; halt / return
L_007A40:
  0014: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  003A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  004C: 5b 00 42 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_007ABA (else fallthrough; alternate target L_007A90)
L_007A90:
  0064: af 00 2a 00 00 00 04 ff 13 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = getTaskField(l[0], l[1], 0)
L_007ABA:
  008E: af 00 20 00 00 00 04 01 14 00 00 01 a2 01 00 00 02 fe 13 00 00 0d 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = doNextTask(l[0])
  00AE: 5b 00 30 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_007B0A (else fallthrough; alternate target L_007AEA)
L_007AEA:
  00BE: af 00 20 00 00 00 01 16 09 00 00 02 fe 13 00 00 02 01 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2326(l[0], l[3])
L_007B0A:
  00DE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3e 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 62, 0)
  0102: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, 0)
  0126: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 60)
  014C: 5b 00 48 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[2] > -1) goto L_007BC0 (else fallthrough; alternate target L_007B90)
L_007B90:
  0164: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[2], 0)
  018E: 68 00 b6 00 00 00                          JMP            ; goto L_007C70
L_007BC0:
  0194: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  01B4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 25 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 37, 0)
  01D8: af 00 24 00 00 00 01 78 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 02 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxisAngle(l[0], 0, 2)
  01FC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
  0220: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6f 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 111, 0)
L_007C70:
  0244: 5b 00 34 00 00 00 10 00 00 00 02 df 03 00 00 00
        ; IF_EXPR  ; if !(g[991]) goto L_007CA4 (else fallthrough; alternate target L_007C80)
L_007C80:
  0254: af 00 24 00 00 00 02 df 03 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[991], l[0], l[1], l[2])
L_007CA4:
  0278: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, 0)
