/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    u32 w[8];
} K32;
typedef struct {
    u32 w[18];
} K72;

extern u32 data_ov123_020e3410[];
extern u8 data_ov123_020e3310[];
extern u8 data_ov123_020e3474[];
extern u32 data_ov123_020e350c[];

u8 *func_ov123_020ac750(u8 **, u8 *, s32 *, s32 *);
void *func_02021318(void *dst, const void *src, u32 n);
s32 func_ov123_020a9e20(u8 *, s8);
void *memset(void *, s32, u32);

s32 func_ov123_020ac0e4(u16 *arg0) {
    u8 *end;
    s32 ret;
    u8 *cur;
    s32 type;
    s32 len;
    u8 *p;
    s32 i;
    u8 *q;
    u16 t;

    cur = (u8 *) arg0 + 8;
    ret = 0;
    t   = *arg0;
    end = cur + (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
    while ((p = func_ov123_020ac750(&cur, end, &type, &len)) != NULL) {
        switch (type) {
            case 0x201:
                __builtin__clear(data_ov123_020e3410, 0x20);
                func_02021318(data_ov123_020e3410, p, len);
                ret = 1;
                break;
            case 0x202:
                t                                            = *(u16 *) p;
                *(u32 *) ((u8 *) data_ov123_020e3410 + 0x2C) = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                break;
            case 0x203:
                t = *(u16 *) p;
                {
                    u16 v;
                    v = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (data_ov123_020e3310 + i * 0x28 + 0x15C) = v;
                    }
                }
                break;
            case 0x204:
                t = *(u16 *) p;
                {
                    u16 v;
                    v = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (data_ov123_020e3310 + i * 0x28 + 0x160) = v;
                    }
                }
                break;
            case 0x205:
                t                                            = *(u16 *) p;
                *(u32 *) ((u8 *) data_ov123_020e3410 + 0x30) = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                break;
            case 0x206:
            case 0x207:
            case 0x208:
            case 0x209:
                memset(data_ov123_020e3474 + (type - 0x206) * 0x28, 0, 0x20);
                if (*(s32 *) ((u8 *) data_ov123_020e3410 + 0x5C) == 1) {
                    q = data_ov123_020e3474 + (type - 0x206) * 0x28;
                    for (i = 0; i < len; i++) {
                        q += func_ov123_020a9e20(q, *(s8 *) p++);
                    }
                } else {
                    func_02021318(data_ov123_020e3474 + (type - 0x206) * 0x28, p, len);
                }
                break;
            case 0x20A:
                __builtin__clear(data_ov123_020e350c, 0x48);
                func_02021318(data_ov123_020e350c, p, len);
                break;
        }
    }
    return ret;
}
