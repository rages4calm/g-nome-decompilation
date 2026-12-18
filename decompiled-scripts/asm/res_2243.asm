; G-NOME script resource #2243 (script ordinal 718)
; script-image virtual address (relative): 0x0003978A  size: 0x450 (1104 bytes)
; file offset: 0x00052E3F   chunk: 2   fileIndex: 0
; instructions: 46  tables: 0  covered: 1104/1104

  0000: af 00 16 00 00 00 01 d5 09 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2517()
  0016: 5b 00 1c 00 00 00 10 00 00 00 02 22 07 00 00 00
        ; IF_EXPR  ; if !(g[1826]) goto L_0397BC (else fallthrough; alternate target L_0397B0)
L_0397B0:
  0026: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0397BC:
  0032: af 00 12 00 00 00 04 23 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1827] = l[0]
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 4) goto L_0397F6 (else fallthrough; alternate target L_0397E4)
L_0397E4:
  005A: af 00 12 00 00 00 04 23 07 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1827] = 3
L_0397F6:
  006C: af 00 12 00 00 00 04 13 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = 0
  007E: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  0090: af 00 12 00 00 00 04 ce 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = 0
  00A2: af 00 12 00 00 00 04 d0 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 0
  00B4: af 00 2a 00 00 00 01 16 01 00 00 02 cd 03 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(g[973], &l[2], &l[3], &l[4])
  00DE: af 00 2a 00 00 00 04 ff 13 00 00 01 a6 06 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_1702(l[2], l[3], l[4])
  0108: 5b 00 1e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_0398B0 (else fallthrough; alternate target L_0398A4)
L_0398A4:
  011A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0398B0:
  0126: af 00 4c 00 00 00 01 48 01 00 00 02 cd 03 00 00 02 ff 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 05 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 05 00 00 00 07 00 00 00 00 00
        ; EVAL_EXPR  ; eval: OrientModels(g[973], l[1], GetProperty(g[973], 10), 0, 0, 0, 0)
  0172: af 00 2e 00 00 00 01 0e 08 00 00 02 ff 13 00 00 01 0c 08 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[1], script_2060(g[973]))
  01A0: af 00 12 00 00 00 04 22 07 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1826] = g[973]
  01B2: af 00 20 00 00 00 01 44 01 00 00 02 22 07 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(g[1826], 0)
  01D2: af 00 20 00 00 00 01 7d 08 00 00 02 ff 13 00 00 01 01 00 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2173(l[1], 1)
  01F2: af 00 20 00 00 00 01 44 01 00 00 02 ff 13 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[1], 1)
  0212: af 00 16 00 00 00 01 c9 04 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  0228: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
  0242: af 00 32 00 00 00 01 7c 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 41 00 00 00 0d 05 00 00 00 02 00 00 00 0d 05 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[973], GetProperty(g[973], 65))
  0274: af 00 12 00 00 00 04 cd 03 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[973] = l[1]
  0286: 5b 00 8e 00 00 00 10 00 00 00 02 1c 07 00 00 00
        ; IF_EXPR  ; if !(g[1820]) goto L_039A9E (else fallthrough; alternate target L_039A20)
L_039A20:
  0296: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2a 00 00 00 01 4e 0c 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 42, 3150)
  02BA: af 00 2a 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2b 00 00 00 01 84 03 00 00 01 96 00 00 00 13 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 43, 900 - 150)
  02E4: af 00 30 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2c 00 00 00 01 c8 00 00 00 01 02 00 00 00 14 01 03 00 00 00 15 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 44, 200 * 2 / 3)
L_039A9E:
  0314: 5b 00 66 00 00 00 2a 00 00 00 01 17 01 00 00 02 22 07 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[1826], 0) < 100) goto L_039B04 (else fallthrough; alternate target L_039AC8)
L_039AC8:
  033E: af 00 12 00 00 00 04 1f 07 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1823] = 30
  0350: af 00 12 00 00 00 04 20 07 00 00 01 1c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1824] = 28
  0362: af 00 12 00 00 00 04 21 07 00 00 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1825] = 15
  0374: 68 00 3c 00 00 00                          JMP            ; goto L_039B3A
L_039B04:
  037A: af 00 12 00 00 00 04 1f 07 00 00 01 32 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1823] = 50
  038C: af 00 12 00 00 00 04 20 07 00 00 01 30 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1824] = 48
  039E: af 00 12 00 00 00 04 21 07 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1825] = 30
L_039B3A:
  03B0: 5b 00 2a 00 00 00 16 00 00 00 02 fe 13 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 2) goto L_039B64 (else fallthrough; alternate target L_039B50)
L_039B50:
  03C6: b9 00 cb 08 00 00 cc 08 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=2251, queue=2252, mode=0);
  03D4: 68 00 3e 00 00 00                          JMP            ; goto L_039B9C
L_039B64:
  03DA: 5b 00 2a 00 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 4) goto L_039B8E (else fallthrough; alternate target L_039B7A)
L_039B7A:
  03F0: b9 00 d1 08 00 00 d2 08 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=2257, queue=2258, mode=0);
  03FE: 68 00 14 00 00 00                          JMP            ; goto L_039B9C
L_039B8E:
  0404: b9 00 ce 08 00 00 cf 08 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=2254, queue=2255, mode=0);
L_039B9C:
  0412: af 00 12 00 00 00 04 1a 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1818] = 1
  0424: c4 00 08 00 00 00 c4 08 00 00 0f 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=8, a1=2244, a2=15, arg4=0);
  0436: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
