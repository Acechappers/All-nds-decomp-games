/* compiler: 1.2/sp3  */
/* func_020225e0 from gakuen-alice-waku-waku-happy-friends/src/auto/func_020225e0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208f93c(void *);
extern M2C_UNK func_02008010(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_02008474();
extern M2C_UNK func_020084b0(s32);
extern M2C_UNK func_02008530(M2C_UNK);
extern M2C_UNK func_0200c2f0(void *);
extern M2C_UNK func_0200c308(void *);
void func_0208f96c(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_02008010((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_0200c308(arg0 + 8);
        func_0200c2f0(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_02008474();
        func_02008530(1);
        func_020084b0(temp_r5);
    }
    func_0208f93c(arg0);
}
