/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndInit from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_system.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
struct SleepCb {
    void (*fn)(void *);
    void *arg;
    void *p08;
    void *p0c;
};
struct Sys {
    signed char idx;
    u8 p01[3];
    u32 pending;
    u32 tag;
    u32 initialized;
    struct SleepCb cb10;
    struct SleepCb cb20;
};
extern void func_0208b154(void);
extern void func_0208d158(void *info);
extern void func_0208d178(void *info);
extern void func_0207e2c0(void);
extern void func_0207ec98(void);
extern void func_0207e3a8(void);
extern void func_0207e0c8(void);
extern void func_0207e180(void *unused0);
extern void func_0207e1b8(void *p);
extern struct Sys data_0217cc24;
void func_0207e0c8(void) {
    if (data_0217cc24.initialized != 0) {
        return;
    }
    data_0217cc24.initialized = 1;
    func_0208b154();
    data_0217cc24.cb10.fn  = func_0207e180;
    data_0217cc24.cb10.arg = 0;
    data_0217cc24.cb20.fn  = func_0207e1b8;
    data_0217cc24.cb20.arg = 0;
    func_0208d158(&data_0217cc24.cb10);
    func_0208d178(&data_0217cc24.cb20);
    func_0207e2c0();
    func_0207ec98();
    func_0207e3a8();
    data_0217cc24.idx     = -1;
    data_0217cc24.pending = 1;
}
void func_0207e180(void *unused0);
void func_0207e1b8(void *p);
