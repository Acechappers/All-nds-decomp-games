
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
M2C_UNK func_020ca5fc(void *, s32);
void *func_020ca7b0(void *, M2C_UNK);
extern M2C_UNK data_0217c538;
extern s32 data_02192e24;
extern M2C_UNK data_02192e70;
extern M2C_UNK data_02192e80;
extern M2C_UNK data_021930f4;
void *func_020c79bc(void *arg0) {
    void *temp_r0;
    s32 new_var;
    void *temp_r0_2;
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_02192e70;
    new_var                             = data_02192e24;
    *((M2C_UNK **) (((s8 *) arg0) + 4)) = &data_021930f4;
    *((M2C_UNK **) (((s8 *) arg0) + 8)) = &data_0217c538;
    *((s32 *) (((s8 *) arg0) + 0xC))    = 0;
    *((s32 *) (((s8 *) arg0) + 0x10))   = 0;
    func_020ca5fc(arg0 + 4, new_var);
    temp_r0                                = func_020ca7b0(arg0 + 4, 0);
    *((M2C_UNK **) (((s8 *) arg0) + 0x14)) = &data_02192e80;
    *((void **) (((s8 *) arg0) + 0x18))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x1C))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x20))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x18))    = temp_r0;
    *((void **) (((s8 *) arg0) + 0x1C))    = (void *) (temp_r0 + 4);
    *((void **) (((s8 *) arg0) + 0x20)) =
        (void *) (temp_r0 + (((*((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x18)))) + 2))) * 8) + 4));
    temp_r0_2                              = func_020ca7b0(arg0 + 4, 1);
    *((M2C_UNK **) (((s8 *) arg0) + 0x24)) = &data_02192e80;
    temp_r0                                = (s8 *) arg0;
    *((void **) (temp_r0 + 0x28))          = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x2C))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x30))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x28))    = temp_r0_2;
    *((void **) (((s8 *) arg0) + 0x2C))    = (void *) (temp_r0_2 + 4);
    *((void **) (((s8 *) arg0) + 0x30)) =
        (void *) (temp_r0_2 + (((*((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x28)))) + 2))) * 8) + 4));
    return arg0;
}
