/* compiler: 1.2/b56  */
/* func_02040188 from goldeneye-au-service-du-mal/src/donor/func_02040188.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern void func_02085838(void *, s32);
extern void func_0208578c(s32, void *);
extern s32 func_02085900(void *);
extern s32 data_0213efe4;
extern u8 data_0213efe8;
void func_0208586c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    u32 *p;
    *(s32 *) arg0          = arg1;
    *(s32 *) (arg0 + 0x18) = arg2;
    *(s32 *) (arg0 + 0x1C) = arg3;
    *(s32 *) (arg0 + 0x20) = 0;
    p                      = (u32 *) (arg0 + 0x20);
    *p                     = *p & ~0xFF;
    *p                     = *p | (u8) arg4;
    func_02085838(arg0 + 0xC, 4);
    if (data_0213efe4 == 0) {
        func_02085838(&data_0213efe8, 4);
        data_0213efe4 = 1;
    }
    func_0208578c(func_02085900(arg0), arg0);
}
