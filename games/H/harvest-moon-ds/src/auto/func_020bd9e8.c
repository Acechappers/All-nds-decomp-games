
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
u8 *func_020bf214(M2C_UNK, s32, s32);
s32 *func_020bf330(u8 *, M2C_UNK, s32 *, s32 *);
s32 func_020bd9e8(u8 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r9;
    u8 *temp_r0;
    if ((((u32) ((*arg0) << 0x19)) >> 0x1F) == 1) {
        return 0;
    }
    if ((((u32) ((*func_020bf214(arg1, arg2 + 1, arg3)) << 0x19)) >> 0x1F) == 1) {
        return 0;
    }
    if ((((u32) ((*func_020bf214(arg1, arg2, arg3 + 1)) << 0x19)) >> 0x1F) == 1) {
        return 0;
    }
    if ((((u32) ((*func_020bf214(arg1, arg2 + 1, arg3 + 1)) << 0x19)) >> 0x1F) == 1) {
        return 0;
    }
    temp_r7 = arg3;
    temp_r7 = temp_r7 - 1;
    var_r9  = 0;
loop_9:
    temp_r1 = (arg2 - 1) + var_r9;

    sp4     = temp_r1;
    sp0     = temp_r7;
    temp_r0 = func_020bf214(arg1, temp_r1, temp_r7);
    if (((temp_r0 != ((void *) 0)) && ((((u32) ((*temp_r0) << 0x1D)) >> 0x1D) == 2)) &&
        (((u32) (((u32) ((*func_020bf330(temp_r0, arg1, &sp4, &sp0)) << 5)) >> 0x1D)) >= 2U)) {
        return 0;
    }
    var_r9 += 1;
    if (var_r9 >= 4) {
        return 1;
    }
    goto loop_9;
}
