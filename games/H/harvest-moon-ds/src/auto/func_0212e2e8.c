#include "m2c.h"

M2C_UNK func_020c7724();                  /* extern */
M2C_UNK func_020c7734();       /* extern */
M2C_UNK func_020c7770();       /* extern */
M2C_UNK func_020c77ac();                  /* extern */
M2C_UNK func_020c7850();  /* extern */
M2C_UNK func_020c7864();    /* extern */
M2C_UNK func_020c92a4();                     /* extern */
M2C_UNK func_020c92e4();                     /* extern */
s8 *func_020c931c();                         /* extern */
s8 *func_020c934c();                        /* extern */
M2C_UNK func_0212e600();                     /* extern */
extern M2C_UNK data_0217c70c;
extern M2C_UNK data_02194ba4;
extern M2C_UNK data_022c498c;
extern M2C_UNK data_022c499c;
extern M2C_UNK data_022c49a4;
extern M2C_UNK data_022c49ac;

void func_0212e2e8(M2C_UNK arg0) {
    struct {
        s32 k;
        M2C_UNK *p;
        u8 pad[0x48];
    } o;
    s8 *temp_r0;

    o.p = &data_0217c70c;
    func_020c7724(&o.p);
    func_020c7770(&o.p, &data_022c49a4);
    func_020c7864(&o.p, 0x655C4, 0);
    func_020c7850(&o.p, 0x2C0, func_020c934c(arg0));
    func_020c7770(&o.p, &data_022c498c);
    func_020c7864(&o.p, 0xF69B0, 0);
    func_020c7850(&o.p, 0x60, func_020c931c(arg0) + 0xE0);
    temp_r0 = func_020c934c(arg0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x3E0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x5E0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x7E0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x9E0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xBE0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xDE0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xFE0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x3C0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x5C0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x7C0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x9C0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xBC0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xDC0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0xFC0);
    func_020c7850(&o.p, 0x20, temp_r0 + 0x3A0);
    func_020c7850(&o.p, 0x140, func_020c934c(arg0) + 0x400);
    func_020c7850(&o.p, 0x1C0, func_020c934c(arg0) + 0x600);
    func_020c7850(&o.p, 0x1C0, func_020c934c(arg0) + 0x800);
    func_020c7850(&o.p, 0x1C0, func_020c934c(arg0) + 0xA00);
    func_020c7770(&o.p, &data_022c49ac);
    func_020c7864(&o.p, 0xD918, 0);
    func_020c7850(&o.p, 0x120, func_020c934c(arg0) + 0xC00);
    func_020c7850(&o.p, 0x20, func_020c931c(arg0) + 0x140);
    func_020c7770(&o.p, &data_022c499c);
    func_020c7864(&o.p, 0xAA70, 0);
    func_020c7850(&o.p, 0x80, func_020c934c(arg0) + 0xEA0);
    func_020c7734(&o.p, &data_02194ba4);
    func_020c7864(&o.p, 4, 0);
    func_020c7850(&o.p, 4, &o.k);
    func_020c7864(&o.p, o.k, 0);
    func_020c7850(&o.p, 0xA0, func_020c934c(arg0) + 0xE00);
    func_0212e600(arg0);
    func_020c92a4(arg0);
    func_020c92e4(arg0);
    o.p = &data_0217c70c;
    func_020c77ac(&o.p);
}
