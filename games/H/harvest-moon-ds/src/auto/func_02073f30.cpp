#include "m2c.h"

extern "C" {

M2C_UNK func_0202c20c(...); /* extern */
extern M2C_UNK data_0218e9b8;

void func_02073f30(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202c20c(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14),
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_0218e9b8);
    func_0202c20c(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17), &data_0218e9b8);
    func_0202c20c(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_0218e9b8);
    func_0202c20c(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 1,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_0218e9b8);
    func_0202c20c(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 2,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_0218e9b8);
}
}
