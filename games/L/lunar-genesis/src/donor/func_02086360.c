/* compiler: 1.2/sp2p3  */
/* func_0205a668 from madagascar/src/auto/func_0205a668.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02085628(void *, s32);
extern M2C_UNK func_020860b4(M2C_UNK);
extern void func_02086130(void *);
extern void func_020861cc(s32, void *);
extern void func_0208668c(s32 **);
extern M2C_UNK data_0213f034;
s32 func_02086360(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;

    temp_r6 = (arg1 * 0x1C) + (s32) &data_0213f034;
    if (*(M2C_UNK *) arg0 != 0) {
        func_0208668c((s32 **) arg0);
    }
    if ((u32) (*(u16 *) ((s8 *) (temp_r6) + (8))) >= (u32) (*(u32 *) ((s8 *) (temp_r6) + (0x18)))) {
        temp_r0_2 = func_02085628((void *) temp_r6, 0);
        if (temp_r0_2 == 0) {
            return 0;
        }
        if (arg2 < (s32) (*(u8 *) ((s8 *) (temp_r0_2) + (0x3D)))) {
            return 0;
        }
        func_02086130((void *) temp_r0_2);
        goto block_8;
    }
block_8:
    temp_r0 = func_020860b4(arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020861cc(temp_r6, (void *) temp_r0);
    *(M2C_UNK *) temp_r0 = arg0;
    *(M2C_UNK *) arg0    = temp_r0;
    return temp_r0;
}
