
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
s32 func_02147a0c();
s32 func_02147a48(void) {
    int new_var;
    s32 var_r4;
    new_var = 8;
    var_r4  = 0;
    if (func_02147a0c() != 0) {
        var_r4 = *((s32 *) (((s8 *) ((void *) 0x027FFC30)) + new_var));
    }
    return var_r4;
}
