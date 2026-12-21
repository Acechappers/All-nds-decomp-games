/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SOCLi_InitResource from https://github.com/Project-Holon/aletheia src/game/ov009/socl_misc.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef struct SoclResource {
    int streamCount;
    int datagramCount;
} SoclResource;
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_02006618(void *dest, u8 data, u32 size);
extern void func_0208ac14(void);
extern SoclResource data_02245324;
void func_0208ac14(void) {
    func_02006618(((char *) &data_02245324), 0, 8);
}
