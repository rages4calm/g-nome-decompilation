; G-NOME script resource #2283 (script ordinal 747)
; script-image virtual address (relative): 0x0003BFDA  size: 0x590 (1424 bytes)
; file offset: 0x0005568F   chunk: 2   fileIndex: 0
; instructions: 81  tables: 0  covered: 1424/1424

  0000: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 85)
  0026: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C018 (else fallthrough; alternate target L_03C010)
L_03C010:
  0036: 02 00                                      NOP            ; nop();
  0038: 68 00 64 00 00 00                          JMP            ; goto L_03C076
L_03C018:
  003E: 5b 00 5e 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03C076 (else fallthrough; alternate target L_03C028)
L_03C028:
  004E: af 00 20 00 00 00 04 08 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = COPY_RESOURCE(l[1])
  006E: 75 00 08 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[10]);
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 55 00 00 00 02 08 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 85, l[10])
  009A: 02 00                                      NOP            ; nop();
L_03C076:
  009C: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 56 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 86)
  00C2: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C0B4 (else fallthrough; alternate target L_03C0AC)
L_03C0AC:
  00D2: 02 00                                      NOP            ; nop();
  00D4: 68 00 64 00 00 00                          JMP            ; goto L_03C112
L_03C0B4:
  00DA: 5b 00 5e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03C112 (else fallthrough; alternate target L_03C0C4)
L_03C0C4:
  00EA: af 00 20 00 00 00 04 08 14 00 00 01 19 00 00 00 02 00 14 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = COPY_RESOURCE(l[2])
  010A: 75 00 08 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[10]);
  0112: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 56 00 00 00 02 08 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 86, l[10])
  0136: 02 00                                      NOP            ; nop();
L_03C112:
  0138: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 57 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 87)
  015E: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C150 (else fallthrough; alternate target L_03C148)
L_03C148:
  016E: 02 00                                      NOP            ; nop();
  0170: 68 00 64 00 00 00                          JMP            ; goto L_03C1AE
L_03C150:
  0176: 5b 00 5e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03C1AE (else fallthrough; alternate target L_03C160)
L_03C160:
  0186: af 00 20 00 00 00 04 08 14 00 00 01 19 00 00 00 02 01 14 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = COPY_RESOURCE(l[3])
  01A6: 75 00 08 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[10]);
  01AE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 57 00 00 00 02 08 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 87, l[10])
  01D2: 02 00                                      NOP            ; nop();
L_03C1AE:
  01D4: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 58 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 88)
  01FA: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C1EC (else fallthrough; alternate target L_03C1E4)
L_03C1E4:
  020A: 02 00                                      NOP            ; nop();
  020C: 68 00 64 00 00 00                          JMP            ; goto L_03C24A
L_03C1EC:
  0212: 5b 00 5e 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03C24A (else fallthrough; alternate target L_03C1FC)
L_03C1FC:
  0222: af 00 20 00 00 00 04 08 14 00 00 01 19 00 00 00 02 02 14 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = COPY_RESOURCE(l[4])
  0242: 75 00 08 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[10]);
  024A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 58 00 00 00 02 08 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 88, l[10])
  026E: 02 00                                      NOP            ; nop();
L_03C24A:
  0270: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 54 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 84)
  0296: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C288 (else fallthrough; alternate target L_03C280)
L_03C280:
  02A6: 02 00                                      NOP            ; nop();
  02A8: 68 00 68 00 00 00                          JMP            ; goto L_03C2EA
L_03C288:
  02AE: 5b 00 62 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_03C2EA (else fallthrough; alternate target L_03C298)
L_03C298:
  02BE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 54 00 00 00 02 03 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 84, l[5])
  02E2: 75 00 03 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[5]);
  02EA: af 00 24 00 00 00 01 32 01 00 00 02 3a 07 00 00 02 03 14 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1850], l[5], 0)
  030E: 02 00                                      NOP            ; nop();
L_03C2EA:
  0310: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 52 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 82)
  0336: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C328 (else fallthrough; alternate target L_03C320)
L_03C320:
  0346: 02 00                                      NOP            ; nop();
  0348: 68 00 68 00 00 00                          JMP            ; goto L_03C38A
L_03C328:
  034E: 5b 00 62 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_03C38A (else fallthrough; alternate target L_03C338)
L_03C338:
  035E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 52 00 00 00 02 05 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 82, l[7])
  0382: 75 00 05 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[7]);
  038A: af 00 24 00 00 00 01 32 01 00 00 02 3a 07 00 00 02 05 14 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1850], l[7], 0)
  03AE: 02 00                                      NOP            ; nop();
L_03C38A:
  03B0: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 83)
  03D6: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C3C8 (else fallthrough; alternate target L_03C3C0)
L_03C3C0:
  03E6: 02 00                                      NOP            ; nop();
  03E8: 68 00 68 00 00 00                          JMP            ; goto L_03C42A
L_03C3C8:
  03EE: 5b 00 62 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03C42A (else fallthrough; alternate target L_03C3D8)
L_03C3D8:
  03FE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 53 00 00 00 02 04 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 83, l[6])
  0422: 75 00 04 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[6]);
  042A: af 00 24 00 00 00 01 32 01 00 00 02 3a 07 00 00 02 04 14 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1850], l[6], 0)
  044E: 02 00                                      NOP            ; nop();
L_03C42A:
  0450: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 59 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 89)
  0476: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C468 (else fallthrough; alternate target L_03C460)
L_03C460:
  0486: 02 00                                      NOP            ; nop();
  0488: 68 00 68 00 00 00                          JMP            ; goto L_03C4CA
L_03C468:
  048E: 5b 00 62 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_03C4CA (else fallthrough; alternate target L_03C478)
L_03C478:
  049E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 59 00 00 00 02 06 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 89, l[8])
  04C2: 75 00 06 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[8]);
  04CA: af 00 24 00 00 00 01 32 01 00 00 02 3a 07 00 00 02 06 14 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1850], l[8], 0)
  04EE: 02 00                                      NOP            ; nop();
L_03C4CA:
  04F0: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5a 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 90)
  0516: 5b 00 18 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03C508 (else fallthrough; alternate target L_03C500)
L_03C500:
  0526: 02 00                                      NOP            ; nop();
  0528: 68 00 68 00 00 00                          JMP            ; goto L_03C56A
L_03C508:
  052E: 5b 00 62 00 00 00 10 00 00 00 02 07 14 00 00 00
        ; IF_EXPR  ; if !(l[9]) goto L_03C56A (else fallthrough; alternate target L_03C518)
L_03C518:
  053E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5a 00 00 00 02 07 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 90, l[9])
  0562: 75 00 07 14 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[9]);
  056A: af 00 24 00 00 00 01 32 01 00 00 02 3a 07 00 00 02 07 14 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1850], l[9], 0)
  058E: 02 00                                      NOP            ; nop();
