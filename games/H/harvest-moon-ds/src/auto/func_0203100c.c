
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
M2C_UNK func_0203086c(void *);
M2C_UNK func_020309c4();
M2C_UNK func_02030c3c(void *);
M2C_UNK func_02031064(void *, volatile long long);
M2C_UNK func_02031158(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020313e8(void *, M2C_UNK, M2C_UNK);
void func_0203100c(void *arg0) {
    func_020309c4();
    *((s32 *) (((s8 *) arg0) + 0xA0F0)) = 0;
    func_02031064(arg0, 2);
    func_02031158(arg0, 2, 2);
    func_020313e8(arg0, 2, 6);
    func_02030c3c(arg0);
    func_0203086c(arg0);
}
