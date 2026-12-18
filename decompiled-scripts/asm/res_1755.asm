; G-NOME script resource #1755 (script ordinal 370)
; script-image virtual address (relative): 0x0001F690  size: 0x12E (302 bytes)
; file offset: 0x00038D45   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 302/302

  0000: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], l[1])
  0020: 5b 00 0e 01 00 00 20 00 00 00 01 87 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(UpdateGroundCheck(l[0]))) goto L_01F7BE (else fallthrough; alternate target L_01F6D0)
L_01F6D0:
  0040: af 00 20 00 00 00 01 64 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetGravity(l[0], 0)
  0060: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
  0080: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  00AA: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 02 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[2], 0, l[4])
  00D4: af 00 20 00 00 00 01 40 01 00 00 02 fe 13 00 00 01 94 11 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPitch(l[0], 4500)
  00F4: af 00 1a 00 00 00 01 d7 06 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1751(l[0])
  010E: af 00 20 00 00 00 01 7d 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[0], 0)
