/* G-NOME script resource #1696 (script ordinal 311)
 * script-image virtual address (relative): 0x0001B93A; size 0x18E (398 bytes)
 * file offset 0x00034FEF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = COPY_RESOURCE(l[0]);
    if (!(l[4])) goto L_01BABC;
L_01B96A:
    AddObject(l[4], 0, l[1], l[2], l[3]);
    SetAnimatedTexture(l[4], 0, 2);
    SetTextureFrame(l[4], 0);
    SetRadius(l[4], 10);
    script_2066(l[4], 0, 1000, 1000, 0);
    script_2067(l[4], -5000, 8000);
    SetProperty(l[4], 45, 0);
    SetProperty(l[4], 44, 50);
    SetProperty(l[4], 42, 0);
L_01BABC:
    return l[4]; /* VM result state+0x3e1f */
