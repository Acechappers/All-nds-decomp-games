/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_0205e11c from spider-man-2-usa/src/donor/func_0205e11c.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
namespace Sound {
    struct Player {

        static void SetPlayableSeqCount(int index, int count);
    };
} // namespace Sound
extern "C" {
extern int func_0201c59c(int owner, void *b, u32 c);
extern int func_0201d360(unsigned int id);
extern int func_0201d5b8(void);
extern int func_0201e6c4(int arg);
}
extern "C" int func_0201e6c4(int arg) {
    int i;
    func_0201d5b8();
    for (i = 0; i < 0x20; i++) {
        unsigned char *p = ((unsigned char *(*) (unsigned int id)) func_0201d360)(i);
        if (p == 0) {
            continue;
        }
        Sound::Player::SetPlayableSeqCount(i, p[0]);
        if (*(int *) (p + 4) == 0) {
            continue;
        }
        if (arg == 0) {
            continue;
        }
        {
            int j;
            for (j = 0; j < p[0]; j++) {
                if (((int (*)(int a, int b, int c)) func_0201c59c)(i, arg, *(int *) (p + 4)) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
extern "C" int func_0201d5b8(void);
extern "C" int func_0201d360(unsigned int id);
extern "C" int func_0201c59c(int owner, void *b, u32 c);
