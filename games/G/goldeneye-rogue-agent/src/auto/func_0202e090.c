/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u16 data_020c2be4;
extern u16 data_020c2be8;
extern s16 data_020c2bec;

void func_0202e090(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        data_020c2be8 = 0;
        data_020c2be4 = 0;
    } else {
        data_020c2be8 = data_020c2be4;
        data_020c2be4 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    }
    data_020c2bec = data_020c2be4 & ~data_020c2be8;
}
