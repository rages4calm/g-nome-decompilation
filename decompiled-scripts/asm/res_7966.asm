; G-NOME script resource #7966 (script ordinal 1717)
; script-image virtual address (relative): 0x000B6376  size: 0x4AE (1198 bytes)
; file offset: 0x000CFA2B   chunk: 7   fileIndex: 0
; instructions: 43  tables: 0  covered: 1198/1198

  0000: af 00 12 00 00 00 04 01 14 00 00 01 40 01 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 320
  0012: af 00 2c 00 00 00 04 fe 13 00 00 01 12 02 00 00 04 c3 08 00 00 01 00 00 00 00 06 04 01 14 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = NetDPGetMsg(((uint8_t*)&g[2243] + 0*4), &l[3])
  003E: 5b 00 70 04 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0B6824 (else fallthrough; alternate target L_0B63C4)
L_0B63C4:
  004E: af 00 18 00 00 00 04 04 14 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(&g[2243] + (0)*4)
  0066: af 00 18 00 00 00 04 06 14 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2243] + (1)*4)
  007E: 5b 00 30 00 00 00 16 00 00 00 02 04 14 00 00 01 ee 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1006) goto L_0B6424 (else fallthrough; alternate target L_0B640A)
L_0B640A:
  0094: af 00 1a 00 00 00 01 1c 1f 00 00 02 06 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7964(l[8])
L_0B6424:
  00AE: 5b 00 6e 00 00 00 16 00 00 00 02 04 14 00 00 01 f2 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1010) goto L_0B6492 (else fallthrough; alternate target L_0B643A)
L_0B643A:
  00C4: 5b 00 58 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 09 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_0B6492 (else fallthrough; alternate target L_0B645E)
L_0B645E:
  00E8: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 01 f3 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, 1011, ((uint8_t*)&g[2243] + 0*4), 4)
L_0B6492:
  011C: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 4a 06 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1610) goto L_0B64CE (else fallthrough; alternate target L_0B64A8)
L_0B64A8:
  0132: af 00 26 00 00 00 01 b2 06 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1714(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B64CE:
  0158: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 40 06 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1600) goto L_0B650A (else fallthrough; alternate target L_0B64E4)
L_0B64E4:
  016E: af 00 26 00 00 00 01 dd 08 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2269(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B650A:
  0194: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 4c 04 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1100) goto L_0B6546 (else fallthrough; alternate target L_0B6520)
L_0B6520:
  01AA: af 00 26 00 00 00 01 da 08 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2266(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B6546:
  01D0: 5b 00 30 00 00 00 16 00 00 00 02 04 14 00 00 01 4d 04 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1101) goto L_0B6576 (else fallthrough; alternate target L_0B655C)
L_0B655C:
  01E6: af 00 1a 00 00 00 01 db 08 00 00 02 06 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2267(l[8])
L_0B6576:
  0200: 5b 00 46 00 00 00 16 00 00 00 02 04 14 00 00 01 b0 04 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1200) goto L_0B65BC (else fallthrough; alternate target L_0B658C)
L_0B658C:
  0216: af 00 30 00 00 00 01 f9 06 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 04 c3 08 00 00 01 03 00 00 00 03 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1785(l[8], *(uint32_t*)(&g[2243] + (2)*4), *(uint32_t*)(&g[2243] + (3)*4))
L_0B65BC:
  0246: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 b1 04 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1201) goto L_0B65F8 (else fallthrough; alternate target L_0B65D2)
L_0B65D2:
  025C: af 00 26 00 00 00 01 fa 06 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1786(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B65F8:
  0282: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 14 05 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1300) goto L_0B6634 (else fallthrough; alternate target L_0B660E)
L_0B660E:
  0298: af 00 26 00 00 00 01 d6 04 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1238(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B6634:
  02BE: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 b3 04 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1203) goto L_0B6670 (else fallthrough; alternate target L_0B664A)
L_0B664A:
  02D4: af 00 26 00 00 00 01 da 06 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1754(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B6670:
  02FA: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 dc 05 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1500) goto L_0B66AC (else fallthrough; alternate target L_0B6686)
L_0B6686:
  0310: af 00 26 00 00 00 01 74 06 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1652(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B66AC:
  0336: 5b 00 42 00 00 00 16 00 00 00 02 04 14 00 00 01 a4 06 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1700) goto L_0B66EE (else fallthrough; alternate target L_0B66C2)
L_0B66C2:
  034C: af 00 2c 00 00 00 01 67 17 00 00 04 c3 08 00 00 01 01 00 00 00 03 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5991(*(uint32_t*)(&g[2243] + (1)*4), *(uint32_t*)(&g[2243] + (2)*4))
L_0B66EE:
  0378: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 a5 06 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1701) goto L_0B672A (else fallthrough; alternate target L_0B6704)
L_0B6704:
  038E: af 00 26 00 00 00 01 68 17 00 00 02 06 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5992(l[8], *(uint32_t*)(&g[2243] + (2)*4))
L_0B672A:
  03B4: 5b 00 ce 00 00 00 12 00 00 00 02 3f 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2367])) goto L_0B67F8 (else fallthrough; alternate target L_0B673C)
L_0B673C:
  03C6: 5b 00 2c 00 00 00 16 00 00 00 02 04 14 00 00 01 f1 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1009) goto L_0B6768 (else fallthrough; alternate target L_0B6752)
L_0B6752:
  03DC: af 00 16 00 00 00 01 15 1f 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7957()
L_0B6768:
  03F2: 5b 00 30 00 00 00 16 00 00 00 02 04 14 00 00 01 78 05 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1400) goto L_0B6798 (else fallthrough; alternate target L_0B677E)
L_0B677E:
  0408: af 00 1a 00 00 00 01 fc 0e 00 00 04 c3 08 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3836(&g[2243])
L_0B6798:
  0422: 5b 00 30 00 00 00 16 00 00 00 02 04 14 00 00 01 79 05 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1401) goto L_0B67C8 (else fallthrough; alternate target L_0B67AE)
L_0B67AE:
  0438: af 00 1a 00 00 00 01 fe 0e 00 00 04 c3 08 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3838(&g[2243])
L_0B67C8:
  0452: 5b 00 30 00 00 00 16 00 00 00 02 04 14 00 00 01 7a 05 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1402) goto L_0B67F8 (else fallthrough; alternate target L_0B67DE)
L_0B67DE:
  0468: af 00 1a 00 00 00 01 00 0f 00 00 04 c3 08 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3840(&g[2243])
L_0B67F8:
  0482: 5b 00 2c 00 00 00 16 00 00 00 02 04 14 00 00 01 ef 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1007) goto L_0B6824 (else fallthrough; alternate target L_0B680E)
L_0B680E:
  0498: af 00 16 00 00 00 01 42 1e 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7746()
