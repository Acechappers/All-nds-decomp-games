/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern u8 data_022c54d0[], data_022c54dc[];
typedef struct {
    u8 pad[0x3d];
    u8 pri;
} N;
extern N *func_02138668(void *, void *);
extern void func_02138680(void *, N *);
extern void func_02139120(N *);
extern void func_0213915c(N *);
N *func_021390a4(s32 pri) {
    N *n = func_02138668(data_022c54d0, 0);
    if (n == 0) {
        n = func_02138668(data_022c54dc, 0);
        if (pri < n->pri) {
            return 0;
        }
        func_02139120(n);
    }
    func_02138680(data_022c54d0, n);
    n->pri = pri;
    func_0213915c(n);
    return n;
}
