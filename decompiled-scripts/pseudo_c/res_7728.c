/* G-NOME script resource #7728 (script ordinal 1653)
 * script-image virtual address (relative): 0x000AB254; size 0xC0 (192 bytes)
 * file offset 0x000C4909; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(7929, 0, 4);
    if (!(l[0] == 2)) goto L_0AB2AC;
L_0AB294:
    l[1] = 1;
    goto L_0AB2BE;
L_0AB2AC:
    l[1] = 2;
L_0AB2BE:
    ARRAY_SET(7929, l[1], 0, 4);
    script_7756();
    script_7732();
