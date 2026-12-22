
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
s16 *func_020f3610(void *);
void *func_021214ec(M2C_UNK, s32);
void *func_02129190(M2C_UNK);
void func_02128ea4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;
    s32 var_r6;
    s32 var_r8;
    void *new_var[2];
    new_var[0] = func_021214ec(arg1, arg2);
    new_var[1] = func_02129190(arg0);
    if ((new_var[1] != ((void *) 0)) && (new_var[0] != ((void *) 0))) {
        *((s32 *) (((s8 *) new_var[1]) + 0)) = 2;
        *((s32 *) (((s8 *) new_var[1]) + 4)) = arg2;
        if ((*((u8 *) (((s8 *) new_var[0]) + 0xA))) != 0) {
            var_r6 = ((s32) (*((s32 *) (((s8 *) new_var[0]) + 0x14)))) >> 8;
        } else {
            var_r6 = (s32) (*((s16 *) (((s8 *) func_020f3610(new_var[0])) + 2)));
        }
        if ((*((u8 *) (((s8 *) new_var[0]) + 0xA))) != 0) {
            var_r8 = ((s32) (*((s32 *) (((s8 *) new_var[0]) + 0x10)))) >> 8;
        } else {
            var_r8 = (s32) (*func_020f3610(new_var[0]));
        }
        if ((*((u8 *) (((s8 *) new_var[0]) + 0xA))) != 0) {
            var_r0 = ((s32) (*((s32 *) (((s8 *) new_var[0]) + 0x14)))) >> 8;
        } else {
            var_r0 = (s32) (*((s16 *) (((s8 *) func_020f3610(new_var[0])) + 2)));
        }
        *((s32 *) (((s8 *) new_var[1]) + 0xC))  = arg3;
        *((s32 *) (((s8 *) new_var[1]) + 0x10)) = var_r0;
        *((s32 *) (((s8 *) new_var[1]) + 0x14)) = var_r8;
        *((s32 *) (((s8 *) new_var[1]) + 0x18)) = var_r6;
        *((s32 *) (((s8 *) new_var[1]) + 0x1C)) = arg4;
    }
}
