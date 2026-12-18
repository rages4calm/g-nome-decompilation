; G-NOME script resource #9060 (script ordinal 2076)
; script-image virtual address (relative): 0x000DBCD2  size: 0x418 (1048 bytes)
; file offset: 0x000F5387   chunk: 9   fileIndex: 0
; instructions: 46  tables: 0  covered: 1048/1048

  0000: 5b 00 7a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 11 01 00 00 01 01 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (1)*4)) goto L_0DBD4C (else fallthrough; alternate target L_0DBCEE)
L_0DBCEE:
  001C: af 00 20 00 00 00 01 7e 20 00 00 01 07 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(7, 2)
  003C: af 00 18 00 00 00 04 11 01 00 00 01 01 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[273] + 1*4) = 0
  0054: af 00 20 00 00 00 01 3a 01 00 00 01 4f 23 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9039, 2)
  0074: 68 00 6a 03 00 00                          JMP            ; goto L_0DC0B0
L_0DBD4C:
  007A: 5b 00 ca 00 00 00 1c 00 00 00 02 fe 13 00 00 04 11 01 00 00 01 02 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (2)*4)) goto L_0DBE16 (else fallthrough; alternate target L_0DBD68)
L_0DBD68:
  0096: af 00 20 00 00 00 01 7e 20 00 00 01 09 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(9, 2)
  00B6: 5b 00 70 00 00 00 16 00 00 00 04 be 04 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4)) goto L_0DBDF8 (else fallthrough; alternate target L_0DBD9E)
L_0DBD9E:
  00CC: 5b 00 40 00 00 00 16 00 00 00 04 be 04 00 00 01 02 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (2)*4)) goto L_0DBDDE (else fallthrough; alternate target L_0DBDB4)
L_0DBDB4:
  00E2: af 00 24 00 00 00 01 54 01 00 00 01 5d 23 00 00 01 07 00 00 00 01 b8 0b 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9053, 7, 3000)
  0106: 68 00 20 00 00 00                          JMP            ; goto L_0DBDF8
L_0DBDDE:
  010C: af 00 1a 00 00 00 01 65 23 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9061(1)
L_0DBDF8:
  0126: af 00 18 00 00 00 04 11 01 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[273] + 2*4) = 0
  013E: 68 00 a0 02 00 00                          JMP            ; goto L_0DC0B0
L_0DBE16:
  0144: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0DBE44 (else fallthrough; alternate target L_0DBE2C)
L_0DBE2C:
  015A: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  016C: 68 00 72 02 00 00                          JMP            ; goto L_0DC0B0
L_0DBE44:
  0172: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0DBE72 (else fallthrough; alternate target L_0DBE5A)
L_0DBE5A:
  0188: af 00 12 00 00 00 04 81 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[385] = 0
  019A: 68 00 44 02 00 00                          JMP            ; goto L_0DC0B0
L_0DBE72:
  01A0: 5b 00 9c 00 00 00 16 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[381]) goto L_0DBF0E (else fallthrough; alternate target L_0DBE88)
L_0DBE88:
  01B6: af 00 20 00 00 00 01 7e 20 00 00 01 06 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(6, 2)
  01D6: af 00 12 00 00 00 04 7d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[381] = 0
  01E8: af 00 24 00 00 00 01 54 01 00 00 01 5d 23 00 00 01 0b 00 00 00 01 a0 0f 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9053, 11, 4000)
  020C: af 00 2a 00 00 00 01 74 01 00 00 04 71 02 00 00 01 03 00 00 00 03 01 02 00 00 00 01 66 23 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 9062)
  0236: 68 00 a8 01 00 00                          JMP            ; goto L_0DC0B0
L_0DBF0E:
  023C: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0DBF3C (else fallthrough; alternate target L_0DBF24)
L_0DBF24:
  0252: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
  0264: 68 00 7a 01 00 00                          JMP            ; goto L_0DC0B0
L_0DBF3C:
  026A: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[3]) goto L_0DBF6A (else fallthrough; alternate target L_0DBF52)
L_0DBF52:
  0280: af 00 12 00 00 00 04 03 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[3] = 0
  0292: 68 00 4c 01 00 00                          JMP            ; goto L_0DC0B0
L_0DBF6A:
  0298: 5b 00 44 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0DBFAE (else fallthrough; alternate target L_0DBF80)
L_0DBF80:
  02AE: af 00 12 00 00 00 04 05 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[5] = 0
  02C0: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  02D6: 68 00 08 01 00 00                          JMP            ; goto L_0DC0B0
L_0DBFAE:
  02DC: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0DBFFC (else fallthrough; alternate target L_0DBFDC)
L_0DBFDC:
  030A: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  0324: 68 00 ba 00 00 00                          JMP            ; goto L_0DC0B0
L_0DBFFC:
  032A: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 02 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 03 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3]) goto L_0DC04A (else fallthrough; alternate target L_0DC02A)
L_0DC02A:
  0358: af 00 1a 00 00 00 01 56 08 00 00 02 03 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[3])
  0372: 68 00 6c 00 00 00                          JMP            ; goto L_0DC0B0
L_0DC04A:
  0378: 5b 00 66 00 00 00 4c 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 01 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 05 00 00 00 1c 1d 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 01 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100)) goto L_0DC0B0 (else fallthrough; alternate target L_0DC096)
L_0DC096:
  03C4: af 00 1a 00 00 00 01 57 08 00 00 02 05 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2135(g[5])
L_0DC0B0:
  03DE: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0DC0EA (else fallthrough; alternate target L_0DC0D0)
L_0DC0D0:
  03FE: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
