; G-NOME script resource #2226 (script ordinal 701)
; script-image virtual address (relative): 0x00035E38  size: 0x3E0 (992 bytes)
; file offset: 0x0004F4ED   chunk: 2   fileIndex: 0
; instructions: 32  tables: 1  covered: 992/992
; embedded 0xdc table: 3 x 12 bytes at 0x000361F4..0x00036218 (owner L_035E82)

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_035E4C (else fallthrough; alternate target L_035E4A)
L_035E4A:
  0012: a2 00                                      RETURN         ; halt / return
L_035E4C:
  0014: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 126)
  003A: 5b 00 a6 03 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_036218 (else fallthrough; alternate target L_035E82)
L_035E82:
  004A: db 00 16 00 00 00 72 03 00 00 96 03 00 00 03 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x361f4; default -> L_036218
L_035E98:
  0060: 5b 00 5e 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_035EF6 (else fallthrough; alternate target L_035EA8)
L_035EA8:
  0070: 5b 00 4e 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 07 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) != -1) goto L_035EF6 (else fallthrough; alternate target L_035ED2)
L_035ED2:
  009A: af 00 24 00 00 00 01 23 02 00 00 02 fe 13 00 00 02 01 14 00 00 01 0b 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendEject(l[0], l[3], 11)
L_035EF6:
  00BE: af 00 2a 00 00 00 01 16 01 00 00 02 01 14 00 00 04 02 14 00 00 04 03 14 00 00 04 04 14 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[3], &l[4], &l[5], &l[6])
  00E8: af 00 36 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 02 14 00 00 01 64 00 00 00 12 01 00 00 00 00 02 04 14 00 00 01 96 00 00 00 13 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[4] + 100, 0, l[6] - 150)
  011E: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 0)
  013E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 25 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 37, 0)
  0162: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
  0186: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6f 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 111, 0)
  01AA: af 00 20 00 00 00 01 55 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[0], 1)
  01CA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7f 00 00 00 02 01 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 127, l[3])
  01EE: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03605C (else fallthrough; alternate target L_03603C)
L_03603C:
  0204: af 00 1a 00 00 00 01 ae 08 00 00 02 01 14 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2222(l[3])
  021E: 68 00 6e 00 00 00                          JMP            ; goto L_0360C4
L_03605C:
  0224: 5b 00 68 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77) == -1) goto L_0360C4 (else fallthrough; alternate target L_036086)
L_036086:
  024E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 f4 01 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 500)
  0272: af 00 1a 00 00 00 01 2f 09 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2351(l[0])
L_0360C4:
  028C: 5b 00 d0 00 00 00 2a 00 00 00 01 17 01 00 00 02 01 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[3], 0) < 200) goto L_036194 (else fallthrough; alternate target L_0360EE)
L_0360EE:
  02B6: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03612E (else fallthrough; alternate target L_036104)
L_036104:
  02CC: af 00 2a 00 00 00 01 46 01 00 00 02 01 14 00 00 01 04 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[3], 4, 0, 0)
L_03612E:
  02F6: af 00 4c 00 00 00 01 48 01 00 00 02 01 14 00 00 02 fe 13 00 00 01 17 01 00 00 02 01 14 00 00 01 0a 00 00 00 0d 07 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 07 00 00 00 07 00 00 00 00 00
        ; EVAL_EXPR  ; eval: OrientModels(l[3], l[0], GetProperty(l[3], 10), 0, 0, 0, 1)
  0342: af 00 1a 00 00 00 01 94 08 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2196(l[0])
L_036194:
  035C: 68 00 84 00 00 00                          JMP            ; goto L_036218
L_03619A:
  0362: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0361CA (else fallthrough; alternate target L_0361B0)
L_0361B0:
  0378: af 00 1a 00 00 00 01 ae 08 00 00 02 01 14 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2222(l[3])
L_0361CA:
  0392: af 00 24 00 00 00 01 1e 08 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], 0, 0)
  03B6: 68 00 2a 00 00 00                          JMP            ; goto L_036218
; --- embedded switch table: 3 records x 12 bytes ---
  03BC: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_03620A, flag=0, pad=0
  03C8: dc 00 02 00 00 00 16 00 00 00 00 00  .dc_table value=2 (2), target=L_036216, flag=0, pad=0
  03D4: dc 00 01 00 00 00 18 03 00 00 00 00  .dc_table value=1 (1), target=L_036524, flag=0, pad=0
