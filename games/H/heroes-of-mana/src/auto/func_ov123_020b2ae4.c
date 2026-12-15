/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x1E280];
    u8 buf[0x18];
    void (*cb)(s32);
    u8 pad2[4];
    u8 f2a0;
    u8 f2a1;
} G;

void MIi_CpuCopy16(void *, void *, u32);
void *func_ov123_020c802c(void);
void func_ov123_020c803c(u8 *, u8 *);
void func_ov123_020c8084(void);
void func_ov123_020ca49c(G **);
void func_ov123_020cb5f8(s32, s32);
extern G *data_ov123_020e45f4;

void func_ov123_020b2ae4(s32 arg0) {
    u8 type;
    u8 flag;
    u8 *p;

    func_ov123_020c8084();
    if (data_ov123_020e45f4->f2a0 != 0 && data_ov123_020e45f4->f2a1 == 0) {
        if (data_ov123_020e45f4->cb != NULL) {
            data_ov123_020e45f4->cb(0);
        }
        return;
    }
    func_ov123_020c803c(&type, &flag);
    switch (type) {
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            if (flag == 0) {
                return;
            }
            p = data_ov123_020e45f4->buf;
            {
                void *src = func_ov123_020c802c();
                MIi_CpuCopy16(src, p, 0x16);
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(0);
            return;
        case 13:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(1);
            return;
        case 20:
        case 23:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(3);
            return;
        case 26:
        case 29:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(4);
            return;
        case 12:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(2);
            return;
        case 34:
            func_ov123_020cb5f8(0, arg0);
            func_ov123_020ca49c(&data_ov123_020e45f4);
            return;
    }
}
