#include "engine.h"
#include "m2c.h"

void func_0203c614(void);
void func_0203c618(M2C_UNK);
void func_0203c670(M2C_UNK);
void func_0203c6a8(M2C_UNK);
void func_0203c7a0(M2C_UNK);
void func_0203c8c4(M2C_UNK);
void func_0203c914(M2C_UNK);
void func_0203c944(M2C_UNK);
void func_0203c960(M2C_UNK);
void func_0203c980(M2C_UNK);
void func_0203c9ec(M2C_UNK);
void func_0203ca80(M2C_UNK);
void func_0203cc1c(M2C_UNK);
void func_0203cc40(M2C_UNK);
void func_0203ccac(M2C_UNK);
void func_0203cd00(M2C_UNK);
void func_0203eb38(M2C_UNK);

extern s32 data_020e047c;

void func_0203c504(s32 arg0) {
    u8 temp_r1;
    void **temp_r0;

    data_020e047c += 1;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x17);
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_0203c614();
            break;
        case 2:
            func_0203c618(arg0);
            break;
        case 1:
            func_0203c670(arg0);
            break;
        case 6:
            func_0203c6a8(arg0);
            break;
        case 7:
            func_0203c7a0(arg0);
            break;
        case 8:
            func_0203c8c4(arg0);
            break;
        case 12:
            func_0203cc1c(arg0);
            break;
        case 3:
            func_0203c914(arg0);
            break;
        case 4:
            func_0203c944(arg0);
            break;
        case 9:
            func_0203c960(arg0);
            break;
        case 5:
            func_0203c9ec(arg0);
            break;
        case 10:
            func_0203c980(arg0);
            break;
        case 11:
            func_0203ca80(arg0);
            break;
        case 13:
            func_0203eb38(arg0);
            break;
        case 14:
            func_0203cc40(arg0);
            break;
        case 15:
            func_0203ccac(arg0);
            break;
        case 16:
            func_0203cd00(arg0);
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
}
