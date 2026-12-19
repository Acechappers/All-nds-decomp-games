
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
inline s8 *inline_fn(s8 *arg0) {
    return arg0 + 6;
}

u16 func_02147a90(void) {
    u16 var_r4;
    var_r4 = 0;
    if (func_02147a0c() != 0) {
        var_r4 = *((u16 *) inline_fn((s8 *) ((void *) 0x027FFC30)));
    }
    return var_r4;
}
