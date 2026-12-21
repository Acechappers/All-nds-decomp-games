#include "m2c.h"

M2C_UNK func_0200195c();                            /* extern */
M2C_UNK func_02008758(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0205e178();                            /* extern */
M2C_UNK func_0206435c();                            /* extern */
M2C_UNK func_020643fc(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02064524();                            /* extern */
M2C_UNK func_020645d4(s32);                         /* extern */
extern M2C_UNK func_02064554;

void func_02064498(void) {
    func_020645d4(0x1FF);
    func_02008758(0, 0x06800000, 0xA4000);
    func_0200195c();
    func_02008758(0xC0, 0x07000000, 0x400);
    func_02008758(0, 0x05000000, 0x400);
    func_02008758(0xC0, 0x07000400, 0x400);
    func_02008758(0, 0x05000400, 0x400);
    func_0205e178();
    func_02064524();
    func_0206435c();
    func_020643fc(&func_02064554, 0);
}
