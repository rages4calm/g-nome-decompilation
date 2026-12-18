; G-NOME script resource #5975 (script ordinal 1378)
; script-image virtual address (relative): 0x0007C000  size: 0x248 (584 bytes)
; file offset: 0x000956B5   chunk: 5   fileIndex: 0
; instructions: 19  tables: 0  covered: 584/584

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: af 00 34 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 02 00 00 00 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  0068: 5b 00 cc 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_07C134 (else fallthrough; alternate target L_07C07E)
L_07C07E:
  007E: 5b 00 34 00 00 00 10 00 00 00 02 c5 07 00 00 00
        ; IF_EXPR  ; if !(g[1989]) goto L_07C0B2 (else fallthrough; alternate target L_07C08E)
L_07C08E:
  008E: af 00 12 00 00 00 04 c5 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 0
  00A0: af 00 12 00 00 00 04 c6 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1990] = 0
L_07C0B2:
  00B2: 5b 00 34 00 00 00 32 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 02 00 00 00 02 00 00 00 01 25 02 00 00 0d 02 00 00 00 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 129) > NetDPGetInstance()) goto L_07C0E6 (else fallthrough; alternate target L_07C0E4)
L_07C0E4:
  00E4: a2 00                                      RETURN         ; halt / return
L_07C0E6:
  00E6: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07C110 (else fallthrough; alternate target L_07C0F6)
L_07C0F6:
  00F6: af 00 1a 00 00 00 01 46 17 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[1])
L_07C110:
  0110: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, 0)
L_07C134:
  0134: 5b 00 e0 00 00 00 1c 00 00 00 02 fe 13 00 00 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[1]) goto L_07C214 (else fallthrough; alternate target L_07C150)
L_07C150:
  0150: 5b 00 34 00 00 00 22 00 00 00 02 c5 07 00 00 27 0f 00 00 00 02 c6 07 00 00 02 ff 13 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[1989] && g[1990] == l[1]) goto L_07C184 (else fallthrough; alternate target L_07C172)
L_07C172:
  0172: af 00 12 00 00 00 04 c5 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 0
L_07C184:
  0184: 5b 00 90 00 00 00 32 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 02 00 00 00 02 00 00 00 01 25 02 00 00 0d 02 00 00 00 00 00 00 00 18 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 129) <= NetDPGetInstance()) goto L_07C214 (else fallthrough; alternate target L_07C1B6)
L_07C1B6:
  01B6: af 00 24 00 00 00 01 c0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2240(l[0], l[1], 1)
  01DA: 5b 00 3a 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[973]) goto L_07C214 (else fallthrough; alternate target L_07C1F0)
L_07C1F0:
  01F0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 98 3a 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, 15000)
L_07C214:
  0214: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
