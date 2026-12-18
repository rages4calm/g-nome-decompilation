; G-NOME script resource #5993 (script ordinal 1395)
; script-image virtual address (relative): 0x0007D342  size: 0x1F4 (500 bytes)
; file offset: 0x000969F7   chunk: 5   fileIndex: 0
; instructions: 21  tables: 0  covered: 500/500

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 2a 00 00 00 04 01 14 00 00 01 21 09 00 00 02 fe 13 00 00 02 fe 13 00 00 04 ff 13 00 00 0e 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2337(l[0], l[0], &l[1])
  004E: af 00 26 00 00 00 04 02 14 00 00 01 1f 09 00 00 02 fe 13 00 00 04 00 14 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = script_2335(l[0], &l[2])
  0074: 5b 00 36 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_07D3EC (else fallthrough; alternate target L_07D3C6)
L_07D3C6:
  0084: af 00 26 00 00 00 04 ff 13 00 00 01 3d 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ObjectDistance(l[0], l[3])
L_07D3EC:
  00AA: 5b 00 36 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_07D422 (else fallthrough; alternate target L_07D3FC)
L_07D3FC:
  00BA: af 00 26 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], l[4])
L_07D422:
  00E0: 5b 00 b6 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_07D4D8 (else fallthrough; alternate target L_07D432)
L_07D432:
  00F0: 5b 00 3c 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_07D46E (else fallthrough; alternate target L_07D444)
L_07D444:
  0102: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 01 14 00 00 01 04 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], l[3], 4)
  0126: 68 00 6a 00 00 00                          JMP            ; goto L_07D4D2
L_07D46E:
  012C: 5b 00 40 00 00 00 16 00 00 00 02 ff 13 00 00 02 00 14 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < l[2]) goto L_07D4AE (else fallthrough; alternate target L_07D484)
L_07D484:
  0142: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 01 14 00 00 01 04 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], l[3], 4)
  0166: 68 00 2a 00 00 00                          JMP            ; goto L_07D4D2
L_07D4AE:
  016C: af 00 24 00 00 00 01 26 09 00 00 02 fe 13 00 00 02 02 14 00 00 01 04 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2342(l[0], l[4], 4)
L_07D4D2:
  0190: 68 00 64 00 00 00                          JMP            ; goto L_07D536
L_07D4D8:
  0196: 5b 00 3a 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_07D512 (else fallthrough; alternate target L_07D4E8)
L_07D4E8:
  01A6: af 00 24 00 00 00 01 26 09 00 00 02 fe 13 00 00 02 02 14 00 00 01 04 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2342(l[0], l[4], 4)
  01CA: 68 00 2a 00 00 00                          JMP            ; goto L_07D536
L_07D512:
  01D0: af 00 24 00 00 00 01 2b 09 00 00 02 fe 13 00 00 01 04 00 00 00 01 10 27 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[0], 4, 10000)
