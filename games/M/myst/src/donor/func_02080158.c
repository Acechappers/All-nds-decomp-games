/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* DisposeCallback_2 from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nns/snd/calls/DisposeCallback_2.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u32 unk_00;
    u8 *prepareThread;
} PrepareThreadHolder;
extern u8 data_0217f118[];
extern PrepareThreadHolder data_0217d6a8;
extern void func_02088880(void *mutex);
extern void func_02088904(void *mutex);
extern void func_0207fe68(int player);
extern void func_0207e7a4(int stream);
void func_02080158(int mem, u32 arg1, int player) {
    if (mem != *(int *) (player + 0x134)) {
        return;
    }

    func_02088880(data_0217f118);
    if (data_0217d6a8.prepareThread != 0) {
        func_02088880(data_0217d6a8.prepareThread + 0x10c8);
    }

    func_0207fe68(player);

    *(int *) (player + 0x134) = 0;
    *(int *) (player + 0x138) = 0;
    *(u8 *) (player + 0x12c)  = 0;

    if (0 < *(int *) (player + 0x128)) {
        func_0207e7a4(player);
        *(int *) (player + 0x128) = 0;
    }

    func_02088904(data_0217f118);
    if (data_0217d6a8.prepareThread == 0) {
        return;
    }
    func_02088904(data_0217d6a8.prepareThread + 0x10c8);
}
