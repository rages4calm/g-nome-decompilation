; G-NOME script resource #9257 (script ordinal 2220)
; script-image virtual address (relative): 0x000EDE68  size: 0x90 (144 bytes)
; file offset: 0x0010751D   chunk: 9   fileIndex: 0
; instructions: 5  tables: 0  covered: 144/144

  0000: 5b 00 90 00 00 00 3a 00 00 00 02 fe 13 00 00 02 03 00 00 00 17 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 02 03 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[3] || GetProperty(l[0], 78) == g[3]) goto L_0EDEF8 (else fallthrough; alternate target L_0EDEA2)
L_0EDEA2:
  003A: 5b 00 3c 00 00 00 10 00 00 00 02 5d 01 00 00 00
        ; IF_EXPR  ; if !(g[349]) goto L_0EDEDE (else fallthrough; alternate target L_0EDEB2)
L_0EDEB2:
  004A: c4 00 12 00 00 00 2a 24 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9258, a2=5000, arg4=0);
  005C: af 00 1a 00 00 00 01 52 08 00 00 02 65 01 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(g[357])
L_0EDEDE:
  0076: af 00 1a 00 00 00 01 c9 08 00 00 01 40 1f 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(8000)
