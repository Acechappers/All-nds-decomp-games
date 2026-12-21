#include "m2c.h"

s32 func_0200ef2c(void *);                          /* extern */
M2C_UNK func_020126e4(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02038104(s32, s32, u8);                /* extern */
s32 func_0203819c(s32);                             /* extern */
M2C_UNK func_0203b504(void *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0203b54c(void *, s32, s32, void *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 data_021ab92c;
extern M2C_UNK data_021ab930;

void func_0203c244(void *arg0, void *arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r1;
    s32 temp_r1_2;

    func_02038104(arg2, M2C_FIELD(arg1, s32 *, 0x88), M2C_FIELD(arg1, u8 *, 0x30));
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != -1) {
        func_0203b504(arg0, temp_r1, M2C_FIELD(arg1, s32 *, 0x84), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg1, s32 *, 0x24),
                      M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x2C), (s32) M2C_FIELD(arg1, u8 *, 0x30), arg2);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1_2 != -1) {
        temp_ip = M2C_FIELD(arg0, s32 *, 0x1C);
        func_0203b504(arg0, temp_r1_2, M2C_FIELD(arg1, s32 *, 0x84), temp_ip + M2C_FIELD(arg1, s32 *, 0x20),
                      M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x28) - (temp_ip * 2), M2C_FIELD(arg1, s32 *, 0x2C),
                      (s32) M2C_FIELD(arg1, u8 *, 0x30), arg2);
    }
    func_0203b504(arg0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x84), M2C_FIELD(arg1, s32 *, 0x20),
                  M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20),
                  (s32) M2C_FIELD(arg1, u8 *, 0x30), arg2);
    temp_ip_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    func_0203b504(arg0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg1, s32 *, 0x84),
                  (M2C_FIELD(arg1, s32 *, 0x20) + M2C_FIELD(arg1, s32 *, 0x28)) - temp_ip_2, M2C_FIELD(arg1, s32 *, 0x24),
                  temp_ip_2, M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(arg1, u8 *, 0x30), arg2);
    if ((M2C_FIELD(arg0, s32 *, 0x18) != -1) && (M2C_FIELD(arg1, s32 *, 8) == 4)) {
        func_020126e4(M2C_FIELD(arg1, s32 *, 0x9C), (M2C_UNK *) ((s8 *) &data_021ab930 + data_021ab92c), 0xA);
        func_0203b54c(arg0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x84),
                      (M2C_UNK *) ((s8 *) &data_021ab930 + data_021ab92c), M2C_FIELD(arg1, s32 *, 0x20),
                      M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x2C),
                      (s32) M2C_FIELD(arg1, u8 *, 0x30), 0x22, 0, arg2);
        data_021ab92c += func_0200ef2c((M2C_UNK *) ((s8 *) &data_021ab930 + data_021ab92c)) + 1;
    }
    M2C_FIELD(arg1, s32 *, 0x88) = func_0203819c(arg2);
}
