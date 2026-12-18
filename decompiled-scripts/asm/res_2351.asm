; G-NOME script resource #2351 (script ordinal 812)
; script-image virtual address (relative): 0x00042CD0  size: 0x2D2 (722 bytes)
; file offset: 0x0005C385   chunk: 2   fileIndex: 0
; instructions: 23  tables: 0  covered: 722/722

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 21 09 00 00 02 fe 13 00 00 02 fe 13 00 00 04 ff 13 00 00 0e 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_2337(l[0], l[0], &l[1])
  002A: af 00 26 00 00 00 04 01 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 04 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = getHighestPriority(l[0]) + 1
  0050: af 00 26 00 00 00 04 02 14 00 00 01 84 06 00 00 02 fe 13 00 00 01 1a 00 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = script_1668(l[0], 26)
  0076: af 00 26 00 00 00 04 03 14 00 00 01 84 06 00 00 02 fe 13 00 00 01 19 00 00 00 0e 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_1668(l[0], 25)
  009C: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 60)
  00C2: 5b 00 20 00 00 00 1e 00 00 00 01 2e 09 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_2350(l[0])) goto L_042DB2 (else fallthrough; alternate target L_042DB0)
L_042DB0:
  00E0: a2 00                                      RETURN         ; halt / return
L_042DB2:
  00E2: 5b 00 3e 01 00 00 34 00 00 00 02 00 14 00 00 27 22 00 00 00 01 3d 01 00 00 02 00 14 00 00 02 fe 13 00 00 0d 07 00 00 00 02 00 00 00 01 b8 0b 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[2] && ObjectDistance(l[2], l[0]) < 3000) goto L_042EF0 (else fallthrough; alternate target L_042DE6)
L_042DE6:
  0116: 5b 00 56 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 0) < 100) goto L_042E3C (else fallthrough; alternate target L_042E10)
L_042E10:
  0140: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], l[2], l[3])
  0164: a2 00                                      RETURN         ; halt / return
  0166: 68 00 b4 00 00 00                          JMP            ; goto L_042EEA
L_042E3C:
  016C: 5b 00 46 00 00 00 1c 00 00 00 02 02 14 00 00 26 09 00 00 00 02 03 14 00 00 1e 00 00
        ; IF_EXPR  ; if !(l[4] || l[5]) goto L_042E82 (else fallthrough; alternate target L_042E58)
L_042E58:
  0188: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], l[2], l[3])
  01AC: 68 00 6e 00 00 00                          JMP            ; goto L_042EEA
L_042E82:
  01B2: 5b 00 68 00 00 00 44 00 00 00 01 24 09 00 00 02 fe 13 00 00 02 01 14 00 00 0e 07 00 00 00 02 00 00 00 10 27 1d 00 00 00 01 25 09 00 00 02 fe 13 00 00 02 01 14 00 00 0e 07 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(!(script_2340(l[0], l[3])) && !(script_2341(l[0], l[3]))) goto L_042EEA (else fallthrough; alternate target L_042EC6)
L_042EC6:
  01F6: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], l[2], l[3])
L_042EEA:
  021A: 68 00 b8 00 00 00                          JMP            ; goto L_042FA2
L_042EF0:
  0220: 5b 00 80 00 00 00 56 00 00 00 01 24 09 00 00 02 fe 13 00 00 02 01 14 00 00 0e 07 00 00 00 02 00 00 00 10 27 1d 00 00 00 01 25 09 00 00 02 fe 13 00 00 02 01 14 00 00 0e 07 00 00 00 02 00 00 00 10 1d 27 10 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 17 1d 00 00
        ; IF_EXPR  ; if !(!(script_2340(l[0], l[3])) && !(script_2341(l[0], l[3])) && l[6] == -1) goto L_042F70 (else fallthrough; alternate target L_042F46)
L_042F46:
  0276: af 00 24 00 00 00 01 2b 09 00 00 02 fe 13 00 00 02 01 14 00 00 01 c4 09 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[0], l[3], 2500)
  029A: 68 00 38 00 00 00                          JMP            ; goto L_042FA2
L_042F70:
  02A0: 5b 00 32 00 00 00 18 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[6] != -1) goto L_042FA2 (else fallthrough; alternate target L_042F88)
L_042F88:
  02B8: af 00 1a 00 00 00 01 23 09 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2339(l[0])
