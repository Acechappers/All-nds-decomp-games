#include "m2c.h"
extern "C" {
extern s32 data_02187778[], data_0217c684[], data_0217c658[], data_0217c674[], data_0217f26c[], data_0217f288[];
void func_02034aa8(void *);
void func_02024720(void *);
void func_02017840(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02017840(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_0217c684;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_0217c658;
    p->vt2                  = data_0217c674;
    *(void **) (self + off) = data_0217f26c;
    p->vt2                  = data_0217f288;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02017840(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_0217c684;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_0217c658;
    p->vt2       = data_0217c674;
    *(void **) p = data_0217f26c;
    p->vt2       = data_0217f288;
}
extern "C" {
u8 *func_02041844(u8 *self) {
    func_02034aa8(self);
    *(void **) self         = data_02187778;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_02024720(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
