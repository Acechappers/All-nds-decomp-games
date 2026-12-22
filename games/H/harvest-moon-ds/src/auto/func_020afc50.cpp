#include "m2c.h"
extern "C" {
struct E {
    u16 a : 1;
    u16 pad : 3;
    u16 b : 1;
    u16 rest : 11;
    u8 x;
    u8 y;
};
struct G {
    s8 pad[0x61EC];
    E e[16];
};
extern G *data_021c8c5c;
s32 func_020b0174(void);
void func_020f43f4(s32, s32, s32, s32);
void func_020f44ac(s32, s32, s32, s32);
void func_020f4468(s32, s32, s32, s32);
void func_020f45f8(s32, s32, s32);
void func_020f4660(s32, s32, s32, s32, s32, s32);
void func_020f5148(s32, s32, s32, s32, s32);
void func_020f5210(s32, s32, s32, s32, s32);
void func_020afc50(void) {
    s32 i;
    E *p;
    s32 px, py;
    func_020f43f4(0x30, 0, func_020b0174() + 0x4A, 0);
    func_020f44ac(1, 2, 0x30, 0);
    for (i = 3; i < 16; i++) {
        p  = &data_021c8c5c->e[i - 3];
        px = p->x * 16;
        py = p->y * 16;
        if (p->b || p->a) {
            switch (i) {
                case 3:
                    func_020f5210(i, px + 8, py + 0x40, px + 0x18, py + 0x50);
                    break;
                case 4:
                case 5:
                case 6:
                    func_020f5210(i, px + 8, py + 0x40, px + 0x18, py + 0x50);
                    break;
                case 7:
                    func_020f5210(i, px + 8, py + 0x40, px + 0x18, py + 0x50);
                    break;
                case 8:
                    func_020f5210(i, px + 8, py + 0x40, px + 0x18, py + 0x50);
                    break;
            }
        } else {
            switch (i) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_020f5210(i, 0, 0, 0, 0);
                    break;
            }
            switch (i) {
                case 4:
                case 5:
                case 6:
                    func_020f5148(i, 0, 0, 0, 0);
                    break;
                case 7:
                    func_020f4468(1, 4, 0, 0);
                    break;
                case 8:
                    func_020f4468(1, 5, 0, 0);
                    break;
                case 9:
                    func_020f4468(5, 1, 0, 0);
                    break;
                case 15:
                    func_020f5148(i, 0, 0, 0, 0);
                    break;
            }
        }
        if (p->a) {
            switch (i) {
                case 4:
                case 5:
                case 6:
                    func_020f5148(i, px + 0x18, py + 0x30, px + 0x28, py + 0x40);
                    break;
                case 7:
                    func_020f45f8(0x35, p->x, p->y);
                    break;
                case 8:
                    func_020f45f8(0x36, p->x, p->y);
                    break;
                case 9:
                    func_020f4468(5, 1, 0x14, 0xB);
                    break;
                case 12:
                    func_020f4660(0x30, 0x4C, 1, 0x31, 0x4E, 0);
                    break;
                case 13:
                    func_020f4660(0x30, 0x4C, 1, 0x31, 0x4D, 0);
                    func_020f4660(0x31, 0x4D, 1, 0x32, 0x4E, 0);
                    break;
                case 14:
                    func_020f4660(0x30, 0x4C, 1, 0x31, 0x4D, 0);
                    func_020f4660(0x31, 0x4D, 1, 0x32, 0x4D, 0);
                    func_020f4660(0x32, 0x4D, 1, 0x33, 0x4E, 0);
                    break;
                case 15:
                    func_020f5148(i, px, py, px + 0x30, py + 0x40);
                    break;
            }
        }
    }
}
}
