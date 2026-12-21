#include "engine.h"
#include "m2c.h"

void func_0203a4f0(M2C_UNK);
void func_0203a5d4(M2C_UNK);
void func_0203a6b4(M2C_UNK);
void func_0203a724(M2C_UNK);
void func_0203a9b0(M2C_UNK);
void func_0203aaf8(M2C_UNK);
void func_0203ac80(M2C_UNK);
void func_0203ad4c(M2C_UNK);
void func_0203ae54(M2C_UNK);
void func_0203ae84(M2C_UNK);
void func_0203aeac(M2C_UNK);
void func_0203aefc(M2C_UNK);

void func_0203a42c(s32 arg0) {
    u32 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_0203a4f0(arg0);
            break;
        case 2:
            func_0203a5d4(arg0);
            break;
        case 3:
            func_0203a6b4(arg0);
            break;
        case 4:
            func_0203a724(arg0);
            break;
        case 5:
            func_0203a9b0(arg0);
            break;
        case 6:
            func_0203aaf8(arg0);
            break;
        case 7:
            func_0203ac80(arg0);
            break;
        case 8:
            func_0203ad4c(arg0);
            break;
        case 9:
            func_0203ae54(arg0);
            break;
        case 10:
            func_0203ae84(arg0);
            break;
        case 11:
            func_0203aeac(arg0);
            break;
        case 12:
            func_0203aefc(arg0);
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x40);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
}
