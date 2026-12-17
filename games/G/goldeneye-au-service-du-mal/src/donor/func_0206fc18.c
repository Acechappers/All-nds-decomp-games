/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206fa74 from goldeneye-rogue-agent/src/auto/func_0206fa74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c104(s32, void *, s32);
extern s16 data_020dc348;
extern u16 data_020dc34c;
extern M2C_UNK data_020dd360;
void func_0206fc18(s32 arg0, s32 arg1, s32 arg2) {
    data_020dc348 = 0;
    if (arg1 != 0) {
        if ((s32) (data_020dc34c + arg2) > 0x800) {
            data_020dc34c = 0;
        }
        func_0200c104(arg1, (M2C_UNK *) ((s8 *) &data_020dd360 + data_020dc34c), arg2);
        data_020dc34c += arg2;
    }
    data_020dc348 = 1;
}
