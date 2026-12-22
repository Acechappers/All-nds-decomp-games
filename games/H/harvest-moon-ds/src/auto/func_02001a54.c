#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_02001d20(void *, s32, u16, s32, s32, s32, s32);
void func_020c8b40(s32);
s32 func_0212f3d8(Pair, void *);
extern Pair data_02160200[];
extern Pair data_022c49ac;
void func_02001a54(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(arg0, u16 *, 0x806) = 2;
    var_r4                        = -1;
    switch (arg1) {
        case 0:
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, u16 *, 0x806) = 0;
            M2C_FIELD(arg0, s32 *, 0x80C) = -8;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            M2C_FIELD(arg0, s32 *, 0x80C) = -4;
            break;
        case 9:
            var_r4 = 0xF;
            break;
    }
    temp_r0 = func_0212f3d8(data_022c49ac, &data_02160200[arg1]);
    func_02001d20(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, var_r4, -1, 0);
    func_020c8b40(temp_r0);
}
