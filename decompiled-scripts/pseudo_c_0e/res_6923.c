/* G-NOME script resource #6923 (script ordinal 12)
 * script-image virtual address (relative): 0x00092F74; size 0xC4E (3150 bytes)
 * file offset 0x000AC629; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(11), dest="Fire Weapon 1" /* STR 0x85c7 = key4+0x5c7 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Fire Weapon 2" /* STR 0x85d5 = key4+0x5d5 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Fire Weapon 3" /* STR 0x85e3 = key4+0x5e3 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Fire Weapon 4" /* STR 0x85f1 = key4+0x5f1 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Turn Left" /* STR 0x85ff = key4+0x5ff */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Turn Right" /* STR 0x8609 = key4+0x609 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Increase Throttle" /* STR 0x8614 = key4+0x614 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Decrease Throttle" /* STR 0x8626 = key4+0x626 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Move Forward" /* STR 0x8638 = key4+0x638 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Move Backward" /* STR 0x8645 = key4+0x645 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Twist Torso Left" /* STR 0x8653 = key4+0x653 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Twist Torso Right" /* STR 0x8664 = key4+0x664 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pitch Down" /* STR 0x8676 = key4+0x676 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pitch Up" /* STR 0x8681 = key4+0x681 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Joystick Throttle" /* STR 0x868a = key4+0x68a */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Joystick Pitch" /* STR 0x869c = key4+0x69c */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Toggle VISOM Cam" /* STR 0x86ab = key4+0x6ab */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Stop" /* STR 0x86bc = key4+0x6bc */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Center Torso" /* STR 0x86c1 = key4+0x6c1 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Align Body" /* STR 0x86ce = key4+0x6ce */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Auto-Pilot" /* STR 0x86d9 = key4+0x6d9 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Full Throttle" /* STR 0x86e4 = key4+0x6e4 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Reverse" /* STR 0x86f2 = key4+0x6f2 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Comm Channel 1" /* STR 0x86fa = key4+0x6fa */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Comm Channel 2" /* STR 0x8709 = key4+0x709 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Comm Channel 3" /* STR 0x8718 = key4+0x718 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Comm Channel 4" /* STR 0x8727 = key4+0x727 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Eject" /* STR 0x8736 = key4+0x736 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Eject Passengers" /* STR 0x873c = key4+0x73c */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Hide/Show HUD" /* STR 0x874d = key4+0x74d */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Self Destruct Code" /* STR 0x875b = key4+0x75b */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Abort Self Destruct" /* STR 0x876e = key4+0x76e */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Trailing Camera" /* STR 0x8782 = key4+0x782 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="External Camera" /* STR 0x8792 = key4+0x792 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan In" /* STR 0x87a2 = key4+0x7a2 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan Out" /* STR 0x87a9 = key4+0x7a9 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan Clockwise" /* STR 0x87b1 = key4+0x7b1 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan Counterclockwise" /* STR 0x87bf = key4+0x7bf */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan Up" /* STR 0x87d4 = key4+0x7d4 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Pan Down" /* STR 0x87db = key4+0x7db */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Abort VISOM Cam" /* STR 0x87e4 = key4+0x7e4 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Next Target" /* STR 0x87f4 = key4+0x7f4 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Previous Target" /* STR 0x8800 = key4+0x800 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Clear Target" /* STR 0x8810 = key4+0x810 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Inspect Target" /* STR 0x881d = key4+0x81d */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Auto-Tracking" /* STR 0x882c = key4+0x82c */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Select Target" /* STR 0x883a = key4+0x83a */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Closest Enemy" /* STR 0x8848 = key4+0x848 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Next Waypoint" /* STR 0x8856 = key4+0x856 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="IFF Digit 1" /* STR 0x8864 = key4+0x864 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="IFF Digit 2" /* STR 0x8870 = key4+0x870 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="IFF Digit 3" /* STR 0x887c = key4+0x87c */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="IFF Digit 4" /* STR 0x8888 = key4+0x888 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Reset IFF" /* STR 0x8894 = key4+0x894 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Kneel" /* STR 0x889e = key4+0x89e */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Stand" /* STR 0x88a4 = key4+0x8a4 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Prone" /* STR 0x88aa = key4+0x8aa */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Zoom Radar In" /* STR 0x88b0 = key4+0x8b0 */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Zoom Radar Out" /* STR 0x88be = key4+0x8be */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Review Briefing" /* STR 0x88cd = key4+0x8cd */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Exit Mission" /* STR 0x88dd = key4+0x8dd */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Exit Game" /* STR 0x88ea = key4+0x8ea */, args=[]);
    FORMAT_STRING(msg=dynstr(11), dest="Help" /* STR 0x88f4 = key4+0x8f4 */, args=[]);
