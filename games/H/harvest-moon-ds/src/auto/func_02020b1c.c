#include "m2c.h"
void func_02017598(s32, s32, s32, s32, s32);
s32 func_0201771c(s32);
void func_0202dab0(s32, s32);

void func_02020b1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 temp_r4;
    s32 temp_r8;
    u32 temp_r0;
    s32 temp_r2;
    s32 temp_r4_2;

    temp_r8 = arg2 * 0x1C;
    temp_r4 = arg0 + 0x278C;
    func_02017598(temp_r4 + temp_r8, 0x50, *(s32 *) (arg0 + 0x294C), *(s32 *) (arg0 + 0x2950), 1);
    temp_r0 = *(s32 *) (arg0 + 0x2558) - 0x54;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r7 = 0x53;
            var_r5 = 0x49;
            var_r6 = 0x50;
            break;
        case 1:
            var_r7 = 0x5F;
            var_r5 = 0x4A;
            var_r6 = 0x51;
            break;
        case 2:
            var_r7 = 0x6B;
            var_r5 = 0x4B;
            var_r6 = 0x52;
            break;
        case 3:
            var_r7 = 0x77;
            var_r5 = 0x4C;
            var_r6 = 0x53;
            break;
        case 4:
            var_r7 = 0x83;
            var_r5 = 0x4D;
            var_r6 = 0x54;
            break;
        case 5:
            var_r7 = 0x8F;
            var_r5 = 0x4E;
            var_r6 = 0x55;
            break;
        case 6:
            var_r7 = 0x9B;
            var_r5 = 0x4F;
            var_r6 = 0x56;
            break;
    }
    if (arg1 == var_r7) {
        func_02017598(temp_r4 + temp_r8, var_r5, *(s32 *) (arg0 + 0x294C), *(s32 *) (arg0 + 0x2950), 1);
        *(s32 *) (arg0 + 0x2950) = *(s32 *) (arg0 + 0x2950) + 1;
    } else {
        func_02017598(temp_r4 + temp_r8, var_r6, *(s32 *) (arg0 + 0x294C), *(s32 *) (arg0 + 0x2950), 1);
    }
    temp_r2                     = arg0 + temp_r8;
    temp_r4_2                   = (s32) & ((s8 *) arg0)[0x278C];
    *(s32 *) (temp_r2 + 0x2790) = 0x9000;
    *(s32 *) (temp_r2 + 0x2794) = (arg3 + 1) << 0xB;
    *(s8 *) (temp_r2 + 0x279C)  = 3;
    func_0202dab0(arg0 + 0x29CC, temp_r4_2 + temp_r8);
    *(s32 *) (arg0 + 0x294C) = func_0201771c(temp_r4_2 + temp_r8);
}
