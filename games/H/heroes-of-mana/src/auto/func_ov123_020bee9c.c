/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_020bee6c(void);

s8 func_ov123_020c530c(void);
void func_ov123_020c36bc(s32);
void func_ov123_020c2d28(s32);
s32 func_ov123_020c8f80(s32, s32);
void func_ov123_020c9324(s32, s32, s32);
void func_ov123_020c8d2c(s32, s32, u16, u16);
void func_ov123_020c8cb8(s32, s32, s32);
void func_ov123_020c8f8c(s32);
void func_ov123_020c5320(void);
void func_ov123_020b2410(void (*)(void));

void func_ov123_020bee9c(void) {
    s32 i = data_ov123_020e4690 - 4;

    switch (func_ov123_020c530c()) {
        case 1:
            func_ov123_020c36bc(0xE);
            func_ov123_020c2d28(i);
            func_ov123_020c9324(0, data_ov123_020d80fc[3], func_ov123_020c8f80(data_ov123_020e4694[i + 1], 0));
            func_ov123_020c8d2c(data_ov123_020e4694[i + 1], -1, data_ov123_020d8128[i].x, data_ov123_020d8128[i].y);
            func_ov123_020c8cb8(data_ov123_020e4694[i + 1], -1, 3);
            func_ov123_020c8f8c(data_ov123_020e4694[i + 4]);
            data_ov123_020e4694[i + 4] = 0;
            break;
        case 0:
            func_ov123_020c36bc(7);
            func_ov123_020c9324(0, 0x11, func_ov123_020c8f80(data_ov123_020e4694[i + 4], 0));
            func_ov123_020c8d2c(data_ov123_020e4694[i + 4], -1, data_ov123_020d8128[(u32) (i + 3)].x,
                                data_ov123_020d8128[(u32) (i + 3)].y);
            func_ov123_020c8cb8(data_ov123_020e4694[i + 4], -1, 3);
            break;
        default:
            return;
    }
    func_ov123_020c5320();
    func_ov123_020b2410(func_ov123_020bee6c);
}
