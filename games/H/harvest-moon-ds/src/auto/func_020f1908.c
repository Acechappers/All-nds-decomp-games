#include "m2c.h"
typedef struct {
    s32 p0;
    s32 type;
} A;
typedef struct {
    A *a;
    s32 x4;
    s32 x8;
    s32 xc;
    u8 p10[0x74];
    u8 x84;
} S;
s32 func_020f7abc(A *, s32, s32);
void func_020f1b24(S *);
s32 func_020f1908(S *self) {
    s32 t     = self->a->type;
    s32 k     = func_020f7abc(self->a, self->x8 >> 11, self->xc >> 11);
    self->x84 = 10;
    if (t == 3) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 2;
                break;
            case 0x70:
                self->x84 = 4;
                break;
        }
    } else if (t == 4) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 5;
                break;
        }
    } else if (t == 5) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 6;
                break;
        }
    } else if (t == 9) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 3;
                break;
            case 0x70:
                self->x84 = 7;
                break;
            case 0x80:
                self->x84 = 0;
                break;
            case 0x90:
                self->x84 = 1;
                break;
        }
    } else if (t == 6) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 2;
                break;
            case 0x70:
                self->x84 = 7;
                break;
        }
    } else if (t == 7) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 0;
                break;
            case 0x70:
                self->x84 = 1;
                break;
        }
    } else if (t == 2) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 1;
                break;
            case 0x70:
                self->x84 = 2;
                break;
        }
    } else if (t == 8) {
        switch (k & 0xF0) {
            case 0x60:
                self->x84 = 1;
                break;
            case 0x70:
                self->x84 = 2;
                break;
        }
    } else {
        k &= 0xF0;
        if (t == 1) {
            if (k == 0x60) {
                self->x84 = 0;
            } else if (k == 0x70) {
                self->x84 = 8;
            }
        } else {
            switch (k) {
                case 0x60:
                    self->x84 = 1;
                    break;
                default:
                    return 10;
            }
        }
    }
    if (self->x84 != 10) {
        func_020f1b24(self);
    } else {
        return 10;
    }
    return self->x84;
}
