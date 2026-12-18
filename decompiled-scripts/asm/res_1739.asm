; G-NOME script resource #1739 (script ordinal 354)
; script-image virtual address (relative): 0x0001EA20  size: 0xFA (250 bytes)
; file offset: 0x000380D5   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 250/250

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0032: af 00 1a 00 00 00 01 84 01 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdateAnimTexCycle(l[0])
  004C: 5b 00 ae 00 00 00 2a 00 00 00 02 4c 07 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 03 00 00 00 02 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(g[1868] > GetProperty(l[0], 4)) goto L_01EB1A (else fallthrough; alternate target L_01EA96)
L_01EA96:
  0076: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 3)
  009C: 5b 00 44 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01EB00 (else fallthrough; alternate target L_01EACC)
L_01EACC:
  00AC: af 00 1a 00 00 00 01 d5 01 00 00 02 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(l[2])
  00C6: af 00 1a 00 00 00 01 db 01 00 00 02 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(l[2])
L_01EB00:
  00E0: af 00 1a 00 00 00 01 24 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(l[0])
