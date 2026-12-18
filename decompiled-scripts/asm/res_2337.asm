; G-NOME script resource #2337 (script ordinal 798)
; script-image virtual address (relative): 0x00041B3A  size: 0x18E (398 bytes)
; file offset: 0x0005B1EF   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 398/398

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0024: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 40)
  004A: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  005C: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_041BA8:
  006E: e3 00 02 01 00 00 16 00 00 00 02 01 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 150) goto L_041CAA (else fallthrough; alternate target L_041BBE)
L_041BBE:
  0084: af 00 26 00 00 00 04 02 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 01 14 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ListGetElem(g[1816], l[3])
  00AA: 5b 00 b2 00 00 00 52 00 00 00 02 02 14 00 00 02 fe 13 00 00 1c 27 1c 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 02 14 00 00 0e 08 00 00 00 02 00 00 00 1d 27 1c 00 00 00 01 17 01 00 00 02 02 14 00 00 01 4d 00 00 00 0d 08 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[4] != l[0] && script_2080(l[0], l[4]) && GetProperty(l[4], 77)) goto L_041C96 (else fallthrough; alternate target L_041C36)
L_041C36:
  00FC: af 00 26 00 00 00 04 04 14 00 00 01 3d 01 00 00 02 ff 13 00 00 02 02 14 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ObjectDistance(l[1], l[4])
  0122: 5b 00 3a 00 00 00 16 00 00 00 02 04 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < l[5]) goto L_041C96 (else fallthrough; alternate target L_041C72)
L_041C72:
  0138: af 00 12 00 00 00 04 03 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[6]
  014A: af 00 12 00 00 00 04 05 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[4]
L_041C96:
  015C: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  016A: 68 00 04 ff ff ff                          JMP            ; goto L_041BA8
L_041CAA:
  0170: af 00 12 00 00 00 04 00 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[5]
  0182: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
