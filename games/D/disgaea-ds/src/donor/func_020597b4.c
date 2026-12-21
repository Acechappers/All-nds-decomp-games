/* compiler: 2.0/sp1p5  */
/* func_0203f644 from blue-dragon-plus/src/auto/func_0203f644.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020593fc(void);
extern void func_02059b04(M2C_UNK);
extern M2C_UNK data_020ea040;
s32 func_020597b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020593fc() == 0) {
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_020ea040) + (0x20))) = arg2;
    (*(s32 *) ((s8 *) (&data_020ea040) + (0x24))) = arg3;
    func_02059b04((u8) arg0 | 0x02006400);
    func_02059b04(0x01010000 | (u16) arg1);
    return 0;
}
