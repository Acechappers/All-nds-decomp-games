/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02095b4c from pokemon-dash/src/donor/func_02095b4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 fn;
    u32 arg;
} S_cb;
extern s32 data_0213eff4;
extern S_cb data_0213f004;
extern S_cb data_0213eff8;
extern void func_020849e8(void);
extern void func_02085d10(void);
extern void func_02085d04(void);
extern u32 func_02079330(u32 a0);
extern u32 func_02079318(u32 a0);
extern u32 func_02085e08(void);
extern u32 func_02087088(void);
extern void func_02086560(void);
void func_02085d80(void) {
    if (data_0213eff4 != 0) {
        return;
    }
    data_0213eff4 = 1;
    func_020849e8();
    data_0213f004.fn  = (u32) func_02085d10;
    data_0213f004.arg = 0;
    data_0213eff8.fn  = (u32) func_02085d04;
    data_0213eff8.arg = 0;
    func_02079330((u32) &data_0213f004);
    func_02079318((u32) &data_0213eff8);
    func_02085e08();
    func_02087088();
    func_02086560();
}
