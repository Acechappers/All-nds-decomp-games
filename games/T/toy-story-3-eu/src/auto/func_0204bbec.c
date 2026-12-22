#include "engine.h"
#include "m2c.h"

void func_02048720(M2C_UNK);
void func_02048fd8(void);
void func_0204ad50(M2C_UNK);
void func_0204aea0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0204afa8(void);
void func_0204b1e4(void);
void func_0204b32c(void);
M2C_UNK func_0204ba78(M2C_UNK);
void func_0204c260(void);
void func_0204c2ac(void);

s32 func_0204bbec(s32 arg0) {
    if (func_0204afa8() == 0) {
        func_0204aea0((s32) (u16) arg0, 0x200, 0xC0);
        func_0204ad50(0x401055);
        func_0204b1e4();
        func_0204ba78(1);
    }
    if (func_0204afa8() != 1) {
        return 0;
    }
    func_0204b32c();
    func_0204ba78(4);
    func_0204c260();
    func_02048fd8();
    func_0204c2ac();
    func_02048720(0);
    return 1;
}
