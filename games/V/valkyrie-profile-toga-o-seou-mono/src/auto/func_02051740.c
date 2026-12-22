#include "m2c.h"

M2C_UNK func_02002300();                         /* extern */
M2C_UNK func_02002720();                            /* extern */
M2C_UNK func_02002734();                            /* extern */
M2C_UNK func_02002748();                            /* extern */
M2C_UNK func_0200276c();                            /* extern */
M2C_UNK func_02002790();                            /* extern */
M2C_UNK func_020027a4();                            /* extern */
M2C_UNK func_020027b8();                            /* extern */
M2C_UNK func_020027cc();                            /* extern */
M2C_UNK func_020027e0();                            /* extern */
M2C_UNK func_020027f4();                            /* extern */
M2C_UNK func_02002808();                            /* extern */
M2C_UNK func_0200281c();                            /* extern */
M2C_UNK func_02002844();                            /* extern */
M2C_UNK func_02007164();       /* extern */

void func_02051740(void) {
    func_02002720();
    func_02002734();
    func_02002748();
    func_0200276c();
    func_02002790();
    func_020027a4();
    func_020027b8();
    func_020027f4();
    func_02002808();
    func_0200281c();
    func_02002844();
    func_020027cc();
    func_020027e0();
    func_02002300(0x1FF);
    func_02007164(0, 0x06800000, 0xA4000);
    func_020027e0();
    func_02007164(0xC0, 0x07000000, 0x400);
    func_02007164(0, 0x05000000, 0x400);
    func_02007164(0xC0, 0x07000400, 0x400);
    func_02007164(0, 0x05000400, 0x400);
}
