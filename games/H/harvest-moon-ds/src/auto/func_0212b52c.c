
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
M2C_UNK func_02004b0c(void *, M2C_UNK);
M2C_UNK func_020f3930(void *, M2C_UNK, M2C_UNK);
void func_0212b52c(void *arg0) {
    *((s8 *) (((s8 *) arg0) + 8)) = (*((s8 *) (((s8 *) arg0) + 9)) = 0);
    func_020f3930(arg0, 0x26, 1);
    func_02004b0c(arg0 + 0x10, 0);
    *((s16 *) (((s8 *) arg0) + 0x4C)) = 0;
    *((s16 *) (((s8 *) arg0) + 0x4E)) = 0;
    *((s16 *) (((s8 *) arg0) + 0x50)) = 0x12C;
    *((s16 *) (((s8 *) arg0) + 0x52)) = 0x3C;
}
