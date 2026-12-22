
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
M2C_UNK func_0211d5a0(s32, s16, s8);
M2C_UNK func_0212dea4(s16, s32, M2C_UNK, void *);
void func_02117500(void *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    s16 *new_var2;
    s8 *new_var;
    new_var  = (s8 *) (((s8 *) arg0) + 0x10);
    new_var2 = (*((s16 **) (((s8 *) arg0) + 0)) = arg1);
    func_0211d5a0(*((s32 *) (((s8 *) arg0) + 0x24)), *((s16 *) (((s8 *) new_var2) + 0)), *((s8 *) (((s8 *) new_var2) + 2)));
    func_0212dea4(*(*((s16 **) (((s8 *) arg0) + 0))), 0x107, 5, arg0 + 4);
    *new_var                         = 2;
    *((s32 *) (((s8 *) arg0) + 4))   = (s32) (arg2 - 0x800);
    *((s32 *) (((s8 *) arg0) + 8))   = (s32) (arg3 - 0x1600);
    *((u8 *) (((s8 *) arg0) + 0x12)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0x12))) | 1);
}
