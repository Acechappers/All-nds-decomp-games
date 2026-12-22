#include "m2c.h"

M2C_UNK func_020070c4();     /* extern */
extern M2C_UNK data_020ad32c;
extern M2C_UNK data_020ad42c;
extern M2C_UNK data_020ad82c;
extern M2C_UNK data_020ad86c;
extern M2C_UNK data_020ad96c;
extern M2C_UNK data_020add6c;
extern M2C_UNK data_020addac;
extern M2C_UNK data_020adeac;
extern M2C_UNK data_020ae2ac;

void func_02021660(void) {
    func_020070c4(0xC0, &data_020ad42c, 0x400);
    func_020070c4(0xC0, &data_020ad96c, 0x400);
    func_020070c4(0xC0, &data_020adeac, 0x400);
    func_020070c4(0xFFFF, &data_020ad32c, 0x100);
    func_020070c4(0xFFFF, &data_020ad86c, 0x100);
    func_020070c4(0xFFFF, &data_020addac, 0x100);
    func_020070c4(0xFFFF, &data_020ad82c, 0x40);
    func_020070c4(0xFFFF, &data_020add6c, 0x40);
    func_020070c4(0xFFFF, &data_020ae2ac, 0x40);
}
