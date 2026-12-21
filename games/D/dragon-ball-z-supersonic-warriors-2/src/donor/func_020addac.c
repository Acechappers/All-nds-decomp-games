/* compiler: 1.2/sp2p3  */
/* func_02108944 from resident-evil-deadly-silence/src/auto/func_02108944.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 (*drv_fn)(void *, s32, s32, s32);
extern s32 func_020aae24(void);
extern void func_020aae38(s32 s);
extern void func_020a9bb8(void *p);
void func_020addac(u8 *obj, s32 arg1, s32 arg2) {
    u8 *dev;
    s32 res;
    s32 irq;

    dev                   = *(u8 **) obj;
    *(u32 *) (dev + 0x10) = *(u32 *) (dev + 0x10) | 0x200;
    res                   = ((drv_fn) * (u32 *) (dev + 0x44))(dev, arg1, *(s32 *) (obj + 4), arg2);
    switch (res) {
        case 0:
        case 1:
            *(u32 *) (dev + 0x10) = *(u32 *) (dev + 0x10) & ~0x200;
            break;
        case 6:
            irq = func_020aae24();
            while (*(u32 *) (dev + 0x10) & 0x200) {
                func_020a9bb8(dev + 0xc);
            }
            func_020aae38(irq);
            break;
    }
    *(s32 *) (obj + 4) = *(s32 *) (obj + 4) + arg2;
}
