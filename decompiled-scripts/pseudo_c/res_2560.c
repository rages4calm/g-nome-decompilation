/* G-NOME script resource #2560 (script ordinal 876)
 * script-image virtual address (relative): 0x0004BDCE; size 0x15E (350 bytes)
 * file offset 0x00065483; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || g[2368])) goto L_04BDEC;
L_04BDEA:
    return; /* halt */
L_04BDEC:
    l[1] = GetProperty(l[0], 0);
    if (!(GetProperty(l[0], 126))) goto L_04BE4E;
L_04BE36:
    l[2] = 12;
    goto L_04BF12;
L_04BE4E:
    if (!(l[1] < 100)) goto L_04BE7C;
L_04BE64:
    l[2] = 0;
    goto L_04BF12;
L_04BE7C:
    if (!(l[1] < 200)) goto L_04BEAA;
L_04BE92:
    l[2] = 1;
    goto L_04BF12;
L_04BEAA:
    if (!(l[1] == 221 || l[1] == 224)) goto L_04BEEA;
L_04BED2:
    l[2] = 3;
    goto L_04BF12;
L_04BEEA:
    if (!(l[1] < 231)) goto L_04BF12;
L_04BF00:
    l[2] = 2;
L_04BF12:
    script_2558(l[2]);
