/* compiler: 1.2/sp3  */
/* func_0208f96c from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208f96c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02022034(void *);
extern M2C_UNK func_020089f0(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_02008e5c();
extern M2C_UNK func_02008e9c(s32);
extern M2C_UNK func_02008f2c(M2C_UNK);
extern M2C_UNK func_0200d7f8(void *);
extern M2C_UNK func_0200d810(void *);
void func_02022064(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_020089f0((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_0200d810(arg0 + 8);
        func_0200d7f8(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_02008e5c();
        func_02008f2c(1);
        func_02008e9c(temp_r5);
    }
    func_02022034(arg0);
}
