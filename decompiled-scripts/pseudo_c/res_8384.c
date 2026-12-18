/* G-NOME script resource #8384 (script ordinal 1836)
 * script-image virtual address (relative): 0x000C3172; size 0xF8 (248 bytes)
 * file offset 0x000DC827; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 1;
L_0C3196:
    if (!(l[0] < g[2240])) goto L_0C3212;
L_0C31AC:
    l[2] = ARRAY_GET(7929, l[0], 4);
    if (!(l[2] != 2)) goto L_0C31FE;
L_0C31EC:
    l[1] = 0;
L_0C31FE:
    (*(uint32_t*)(&l[0]))++;
    goto L_0C3196;
L_0C3212:
    if (!(l[1])) goto L_0C3258;
L_0C3222:
    script_8354(0);
    script_7753();
    goto L_0C326A;
L_0C3258:
    SET_UI_TEXT(ui=8537, value=0, fmt="ALL Players Must Be GO To Launch" /* STR 0x9dfd = key4+0x1dfd */, formatted=0);
