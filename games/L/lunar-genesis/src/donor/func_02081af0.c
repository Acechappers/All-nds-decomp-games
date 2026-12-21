/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200af50 from goldeneye-au-service-du-mal/src/auto/func_0200af50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_0213c8c8;
extern u32 data_0213c8d0;
extern void func_0208196c(void);
extern u32 func_02080a44(void);
void func_02081af0(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    vu32 *dtcm      = (vu32 *) 0x27c3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_0213c8d0 = userHandler;
    } else {
        data_0213c8d0 = 0;
    }
    if (data_0213c8d0 == 0 || (func_02080a44() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_0208196c;
        dtcm[0xfdc / 4]        = (u32) func_0208196c;
    }
    data_0213c8c8 = 0;
}
