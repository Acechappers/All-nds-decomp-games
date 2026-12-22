/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206f8c4 from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_0206EEB4.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef unsigned int u32;
extern u32 data_020347a4[6];
extern u32 data_020347bc[4];
void *func_02016508(u32 *string, u32 buffer, u32 firstArg, ...) {
    void *func_0201dd7c(u32);
    s32 *func_0201674c(s32 *);
    u32 temp[2];

    void *owner;
    string[0] = buffer;
    temp[0]   = buffer;
    temp[1]   = (u32) &firstArg;
    owner     = func_0201dd7c(16);
    if (owner) {
        ((u32 *) owner)[0] = (u32) data_020347a4;
        ((u32 *) owner)[1] = 1;
        ((u32 *) owner)[2] = 1;
        ((u32 *) owner)[0] = (u32) data_020347bc;
        ((u32 *) owner)[3] = buffer;
    }
    string[1] = (u32) owner;
    temp[0]   = 0;
    func_0201674c((s32 *) temp);
    return string;
}
s32 *func_0201674c(s32 *guard);
