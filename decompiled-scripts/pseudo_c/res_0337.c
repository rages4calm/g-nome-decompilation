/* G-NOME script resource #337 (script ordinal 51)
 * script-image virtual address (relative): 0x00002F94; size 0xCE (206 bytes)
 * file offset 0x0001C649; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = ARRAY_HEADER_FIELD(335, 1);
    l[1] = RANDOM_RANGE(0, l[1] - 1);
    script_336(l[1]);
    l[2] = RANDOM_RANGE(5, 10);
    l[2] = l[2] * 1000;
    SCHEDULE_CALLBACK(id=2, a1=337, a2=l[2], arg4=0);
