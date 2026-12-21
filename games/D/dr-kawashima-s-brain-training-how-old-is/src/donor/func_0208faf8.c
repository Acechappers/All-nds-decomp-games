/* compiler: 2.0/sp1p5  */
/* func_020229d0 from gakuen-alice-waku-waku-happy-friends/src/auto/func_020229d0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208da88(M2C_UNK *, M2C_UNK);
extern s32 data_020e5374;
extern M2C_UNK data_020e5378;
extern M2C_UNK func_0208f7cc;
extern M2C_UNK func_0208f83c;
void func_0208faf8(void *arg0) {
    if (data_020e5374 == 0) {
        func_0208da88(&data_020e5378, 0);
        data_020e5374 = 1;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (8)))        = &func_0208f83c;
    (*(void **) ((s8 *) (arg0) + (0xC)))         = arg0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x14)))     = &func_0208f7cc;
    (*(void **) ((s8 *) (arg0) + (0x18)))        = arg0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x44))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x48))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
}
