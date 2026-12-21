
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
s32 func_0214052c();
extern u32 data_022c706c;
extern s32 data_022c7074;
extern M2C_UNK func_02140e34;
void func_02140db0(void) {
    u32 temp_r1;
    s8 *new_var;
    temp_r1 = *((u32 *) 0x027FFD9C);
    if ((temp_r1 >= 0x02600000U) && (temp_r1 < 0x02800000U)) {
        data_022c706c = temp_r1;
    } else {
        data_022c706c = 0;
    }
    if ((data_022c706c == 0) || (!(func_0214052c() & 0x40000000))) {
        new_var                           = (s8 *) ((void *) 0x027E3000);
        *((M2C_UNK *) 0x027FFD9C)         = (u32) (&func_02140e34);
        *((M2C_UNK **) (new_var + 0xFDC)) = &func_02140e34;
    }
    data_022c7074 = 0;
}
