/* G-NOME script resource #327 (script ordinal 42)
 * script-image virtual address (relative): 0x0000295E; size 0xEE (238 bytes)
 * file offset 0x0001C013; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2116])) goto L_002970;
L_00296E:
    return; /* halt */
L_002970:
    l[5] = GetProperty(l[0], 119);
    l[6] = 100;
    if (!(l[2])) goto L_0029CA;
L_0029B8:
    l[6] = 200;
L_0029CA:
    if (!(l[5])) goto L_002A4C;
L_0029DA:
    l[4] = ARRAY_GET(l[5], 0, l[1]);
    if (!(l[4])) goto L_002A4C;
L_002A14:
    DSPlayWave(l[4], 10000, 0, l[2], l[3], l[6], 0);
