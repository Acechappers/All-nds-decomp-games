/* compiler: 1.2/sp2p3  */
/* func_02024cf0 from goldeneye-rogue-agent/src/auto/func_02024cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206e324();
s32 func_02024cf0(void *arg0) {
    s32 temp_r1;

    func_0206e324();
    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x12C))) << 0xC;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 8) >> 0x17)) >> 9;
}
