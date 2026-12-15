/* compiler: 1.2/sp4 */
#include "m2c.h"

void GX_SetBankForBG(s32);
void GX_SetBankForOBJ(s32);
void GX_SetGraphicsMode(s32, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GX_SetBankForSubBG(s32);
void GX_SetBankForSubOBJ(s32);
void func_020096b0(s32);
void func_ov123_020c9f68(void);
void func_ov123_020caf6c(void);
void func_ov123_020cb1cc(void);
void func_ov123_020c91dc(void);
void GX_DispOn(void);
void GX_VBlankIntr(s32);

static inline void SubPlane(s32 p) {
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | (p << 8);
}
static inline void SubWnd(s32 p) {
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0xe000) | (p << 13);
}

void func_ov123_020b2478(void) {
    GX_VBlankIntr(0);
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetGraphicsMode(1, 0, 0);
    *(volatile u32 *) 0x4000000 &= ~0x1f00;
    *(volatile u32 *) 0x4000000 &= ~0xe000;
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & 0xffcfffef) | 0x200010;
    *(volatile u16 *) 0x4000008 &= ~0x40;
    *(volatile u16 *) 0x400000a &= ~0x40;
    *(volatile u16 *) 0x400000c &= ~0x40;
    *(volatile u16 *) 0x400000e &= ~0x40;
    *(volatile u32 *) 0x4000010 = 0;
    *(volatile u32 *) 0x4000014 = 0;
    *(volatile u32 *) 0x4000018 = 0;
    *(volatile u32 *) 0x400001c = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x3f, 0x10);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    func_020096b0(0);
    SubPlane(0);
    SubWnd(0);
    GXx_SetMasterBrightness_((void *) 0x400106c, 0);
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(volatile u16 *) 0x4001008 &= ~0x40;
    *(volatile u16 *) 0x400100a &= ~0x40;
    *(volatile u16 *) 0x400100c &= ~0x40;
    *(volatile u16 *) 0x400100e &= ~0x40;
    *(volatile u32 *) 0x4001010 = 0;
    *(volatile u32 *) 0x4001014 = 0;
    *(volatile u32 *) 0x4001018 = 0;
    *(volatile u32 *) 0x400101c = 0;
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x3f, 0x10);
    *(volatile u16 *) 0x4000008 = (*(volatile u16 *) 0x4000008 & 0x43) | 0xc00;
    *(volatile u16 *) 0x400000a = (*(volatile u16 *) 0x400000a & 0x43) | 0xd08;
    *(volatile u16 *) 0x400000c = (*(volatile u16 *) 0x400000c & 0x43) | 0xe10;
    *(volatile u16 *) 0x400000e = (*(volatile u16 *) 0x400000e & 0x43) | 0xf10;
    *(volatile u16 *) 0x4001008 = (*(volatile u16 *) 0x4001008 & 0x43) | 0xc00;
    *(volatile u16 *) 0x400100a = (*(volatile u16 *) 0x400100a & 0x43) | 0xd00;
    *(volatile u16 *) 0x400100c = (*(volatile u16 *) 0x400100c & 0x43) | 0xe00;
    *(volatile u16 *) 0x400100e = (*(volatile u16 *) 0x400100e & 0x43) | 0xf00;
    *(volatile u32 *) 0x4000000 &= ~0x38000000;
    *(volatile u32 *) 0x4000000 &= ~0x7000000;
    *(volatile u16 *) 0x4000304 &= ~0x8000;
    func_ov123_020c9f68();
    func_ov123_020caf6c();
    func_ov123_020cb1cc();
    func_ov123_020c91dc();
    GX_DispOn();
    *(volatile u32 *) 0x4001000 |= 0x10000;
    GX_VBlankIntr(1);
}
