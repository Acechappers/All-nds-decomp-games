/* compiler: 1.2/sp2p3  */
/* func_02040a68 from goldeneye-rogue-agent/src/auto/func_02040a68.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
s32 func_02040a50(void *arg0, s32 arg1, s32 arg2) {
    s32 var_ip;
    u32 temp_r3;

    var_ip  = 1;
    temp_r3 = (arg2 * (*(u16 *) ((s8 *) (arg0) + (6)))) + arg1;
    if (!((1 << (temp_r3 & 0x1F)) & (*(s32 *) ((s8 *) ((arg0 + ((temp_r3 >> 5) * 4))) + (0xC))))) {
        var_ip = 0;
    }
    return var_ip;
}
