/* compiler: 2.0/sp1p5  */
/* func_02057fa4 from club-house-games/src/auto/func_02057fa4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02024100(s32, void *);
extern M2C_UNK func_0202418c(M2C_UNK *, M2C_UNK);
extern s32 func_02024248(void *);
extern s32 data_0203a170;
extern M2C_UNK data_0203a174;
void func_020241bc(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_0202418c(arg0 + 0xC, 4);
    if (data_0203a170 == 0) {
        func_0202418c(&data_0203a174, 4);
        data_0203a170 = 1;
    }
    func_02024100(func_02024248(arg0), arg0);
}
