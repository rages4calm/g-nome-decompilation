/* G-NOME script resource #7254 (script ordinal 21)
 * script-image virtual address (relative): 0x00099462; size 0xE10 (3600 bytes)
 * file offset 0x000B2B17; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(14), dest="Head for waypoint one" /* STR 0x8cb4 = key4+0xcb4 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Destroy Merc raiding party" /* STR 0x8cca = key4+0xcca */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Commandeer Darken vehicle" /* STR 0x8cee = key4+0xcee */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Lower bridge and cross River Angada" /* STR 0x8d08 = key4+0xd08 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Avoid sweep turret. Eject if surrounded." /* STR 0x8d35 = key4+0xd35 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Enter Darken HQ at Chansk" /* STR 0x8d5e = key4+0xd5e */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Obtain IFF code from motor pool" /* STR 0x8d81 = key4+0xd81 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Commandeer Union HAWC" /* STR 0x8da1 = key4+0xda1 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Join Darken convoy to Chansk" /* STR 0x8db7 = key4+0xdb7 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Enter and Disable LATLON array" /* STR 0x8dd4 = key4+0xdd4 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat facility defenses" /* STR 0x8dfc = key4+0xdfc */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy Shield Generator" /* STR 0x8e15 = key4+0xe15 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy LATLON/Evacuate Area" /* STR 0x8e2e = key4+0xe2e */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Cross bridge at Chambers Pass. Contact Kylie." /* STR 0x8e4b = key4+0xe4b */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat Meson Tower" /* STR 0x8e82 = key4+0xe82 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat Security forces" /* STR 0x8e95 = key4+0xe95 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Set IFF to 0024" /* STR 0x8eac = key4+0xeac */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Rendezvous with Union HAWCs" /* STR 0x8ebc = key4+0xebc */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Obtain transportation" /* STR 0x8ee1 = key4+0xee1 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Cross Spang River, destroy LATLON" /* STR 0x8ef7 = key4+0xef7 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Use unoccupied Meson Tower" /* STR 0x8f22 = key4+0xf22 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy LATLON array" /* STR 0x8f3d = key4+0xf3d */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Meet Thane at end of Flascen Gorge" /* STR 0x8f52 = key4+0xf52 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Avoid or destroy Merc raiding parties" /* STR 0x8f7e = key4+0xf7e */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Help Thane Steal Merc Patrol HAWC" /* STR 0x8fa4 = key4+0xfa4 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Lure Merc HAWC into Thane's EGGER range" /* STR 0x8fcf = key4+0xfcf */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Signal Thane to attack" /* STR 0x8ff7 = key4+0xff7 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Rendezvous at base of Mesa Caracon" /* STR 0x900e = key4+0x100e */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy base defenses" /* STR 0x903a = key4+0x103a */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat or utilize popup turret cluster" /* STR 0x9050 = key4+0x1050 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Draw sentry vehicles away from elevator" /* STR 0x9077 = key4+0x1077 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Rendezvous at elevator on Thane's signal" /* STR 0x909f = key4+0x109f */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Defend Citadel buildings" /* STR 0x90c8 = key4+0x10c8 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat Merc Assault force" /* STR 0x90ea = key4+0x10ea */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Pass through Ur-Binshar crossing" /* STR 0x9104 = key4+0x1104 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Secure Scorp IFF code, commandeer Scorp HAWC" /* STR 0x912e = key4+0x112e */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Join recon force to cross border" /* STR 0x915b = key4+0x115b */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Destroy Scorp communications" /* STR 0x917c = key4+0x117c */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Kylie/Sheridan to attack rocket tower" /* STR 0x91a2 = key4+0x11a2 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Thane to wait for signal at generator" /* STR 0x91c8 = key4+0x11c8 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy or disable Meson Tower, signal Thane" /* STR 0x91ee = key4+0x11ee */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Proceed to waypoint 2" /* STR 0x921b = key4+0x121b */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Instruct wingmen to occupy Scorp Vehicles" /* STR 0x9231 = key4+0x1231 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Lure Armored Support Vehicle into the open" /* STR 0x9264 = key4+0x1264 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Use Visom Missiles" /* STR 0x928f = key4+0x128f */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Use Egger to kill Scorp pilot" /* STR 0x92a2 = key4+0x12a2 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy Union HAWC before entering depot" /* STR 0x92c0 = key4+0x12c0 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy Scorp Depot of Ur-Ulit" /* STR 0x92e9 = key4+0x12e9 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Help Sheridan enter Scorp HQ at Ur-Alr'" /* STR 0x9308 = key4+0x1308 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Cross Eraskat River, defeat bridge defenses" /* STR 0x9339 = key4+0x1339 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Approach Ur-Alr': Waypoint two" /* STR 0x9365 = key4+0x1365 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Attack Ur-Alr'" /* STR 0x9384 = key4+0x1384 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Destroy G-Nome laboratory" /* STR 0x9393 = key4+0x1393 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Defeat rocket tower defense" /* STR 0x93b6 = key4+0x13b6 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Destroy laboratory with ion-strike" /* STR 0x93d2 = key4+0x13d2 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Rescue Kylie at Scorp Imperial HQ" /* STR 0x93f5 = key4+0x13f5 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Defend Ur-Kinsk" /* STR 0x9420 = key4+0x1420 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Occupy guard towers" /* STR 0x9439 = key4+0x1439 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Command Sant Drones, F5-F8" /* STR 0x944d = key4+0x144d */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Cross Shalten war zone to waypoint three" /* STR 0x9468 = key4+0x1468 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Use Union HAWCs and one airstrike" /* STR 0x949a = key4+0x149a */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Ammunition supply: Waypoint one" /* STR 0x94bc = key4+0x14bc */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Shield Doubler supply: Waypoint two" /* STR 0x94dc = key4+0x14dc */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Reach edge of war zone: Waypoint three" /* STR 0x9500 = key4+0x1500 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Lower bridge for reinforcements" /* STR 0x9527 = key4+0x1527 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Kylie and Thane to reconnoiter laboratory" /* STR 0x9550 = key4+0x1550 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Destroy Recombination laboratory" /* STR 0x957a = key4+0x157a */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Achieve goal before arrival of transport ship (20 min.)" /* STR 0x95a4 = key4+0x15a4 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Breach defenses, exchange vehicles with Wilkins" /* STR 0x95dc = key4+0x15dc */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Paint lab with laser sight for ion-strike" /* STR 0x960c = key4+0x160c */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Primary: Kill Sheridan and G-Nome: Waypoint one" /* STR 0x9636 = key4+0x1636 */, args=[]);
    FORMAT_STRING(msg=dynstr(14), dest="Proceed to Waypoint 2" /* STR 0x9666 = key4+0x1666 */, args=[]);
