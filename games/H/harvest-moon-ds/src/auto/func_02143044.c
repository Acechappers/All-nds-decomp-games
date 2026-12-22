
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
M2C_UNK func_0214015c(void *);
s32 func_02141124();
M2C_UNK func_02141138(s32);
inline s8 *inline_fn(void *arg0) {
    return (s8 *) arg0;
}

void func_02143044(void *arg0, s32 arg1) {
    s32 temp_r6;
    void **temp_r0;
    s32 *new_var;
    s32 new_var3;
    void *temp_r1;
    s32 *new_var2;
    new_var3 = func_02141124();
    temp_r1  = *((void **) (((s8 *) arg0) + 0));
    temp_r6  = new_var3;
    temp_r0  = *((void ***) (((s8 *) arg0) + 4));
    if (temp_r1 != ((void *) 0)) {
        *((void ***) (((s8 *) temp_r1) + 4)) = temp_r0;
    }
    if (temp_r0 != ((void *) 0)) {
        *temp_r0 = temp_r1;
    }
    *((void **) (((s8 *) arg0) + 0))  = (void *) 0;
    new_var2                          = (s32 *) (inline_fn(arg0) + 0xC);
    *((void ***) (((s8 *) arg0) + 4)) = (void *) 0;
    new_var                           = new_var2;
    *new_var                          = (s32) ((*((s32 *) (((s8 *) arg0) + 0xC))) & (~0x4F));
    *((s32 *) (((s8 *) arg0) + 0x14)) = arg1;
    func_0214015c(arg0 + 0x18);
    func_02141138(temp_r6);
}
