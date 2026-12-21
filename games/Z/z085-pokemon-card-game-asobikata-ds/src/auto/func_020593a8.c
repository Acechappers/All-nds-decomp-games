#include "engine.h"
#include "m2c.h"

void func_020544b4(M2C_UNK);
void func_02054870(M2C_UNK);
void func_02059674(M2C_UNK);
void func_02059740(M2C_UNK);
void func_0205984c(M2C_UNK);
void func_02059a70(M2C_UNK);
void func_02059b24(M2C_UNK);
void func_02059e88(M2C_UNK);
void func_02059f1c(void);
void func_02059f20(M2C_UNK);
void func_0205a000(M2C_UNK);
void func_0205a1dc(M2C_UNK);
void func_0205a384(M2C_UNK);
void func_0205a3dc(M2C_UNK);
void func_0205a458(M2C_UNK);
void func_0205a7b4(M2C_UNK);
void func_0205a878(M2C_UNK);
void func_0205a92c(M2C_UNK);
void func_0205aec0(M2C_UNK);
void func_0205af74(M2C_UNK);
void func_0205afb0(M2C_UNK);
void func_0205b2c8(M2C_UNK);
void func_0205b384(M2C_UNK);
void func_0205b838(M2C_UNK);
void func_0205b94c(M2C_UNK);
void func_0205b9ac(M2C_UNK);
void func_0205ba68(M2C_UNK);
void func_0205bba8(void);

void func_020593a8(s32 arg0) {
    u32 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_02059740(arg0);
            break;
        case 2:
            func_02059674(arg0);
            break;
        case 3:
            func_0205984c(arg0);
            break;
        case 4:
            func_02059a70(arg0);
            break;
        case 5:
            func_02059b24(arg0);
            break;
        case 6:
            func_02059e88(arg0);
            break;
        case 7:
            func_02059f1c();
            break;
        case 8:
            func_02059f20(arg0);
            break;
        case 9:
            func_0205a000(arg0);
            break;
        case 10:
            func_0205a1dc(arg0);
            break;
        case 11:
            func_0205a384(arg0);
            break;
        case 12:
            func_0205a3dc(arg0);
            break;
        case 13:
            func_0205a458(arg0);
            break;
        case 14:
            func_0205a7b4(arg0);
            break;
        case 15:
            func_0205a878(arg0);
            break;
        case 16:
            func_0205a92c(arg0);
            break;
        case 17:
            func_0205aec0(arg0);
            break;
        case 18:
            func_0205af74(arg0);
            break;
        case 19:
            func_0205afb0(arg0);
            break;
        case 20:
            func_0205b2c8(arg0);
            break;
        case 21:
            func_0205b384(arg0);
            break;
        case 22:
            func_0205b838(arg0);
            break;
        case 23:
            func_0205b94c(arg0);
            break;
        case 25:
            func_0205ba68(arg0);
            break;
        case 26:
            func_0205bba8();
            break;
        case 24:
            func_0205b9ac(arg0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_020544b4(M2C_FIELD(arg0, s32 *, 0x14));
        func_02054870(M2C_FIELD(arg0, s32 *, 0x14));
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x4C);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
}
