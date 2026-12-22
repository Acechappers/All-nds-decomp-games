/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct N {
    u8 pad[0xC];
    u8 sub[0xC];
    u32 lo;
    u32 hi;
} N;
N *func_02138668(void *, N *);
N *func_02138954(void *list, u32 addr) {
    N *n;
    for (n = func_02138668(list, NULL); n != NULL; n = func_02138668(list, n)) {
        if (n->lo <= addr && addr < n->hi) {
            N *r = func_02138954(n->sub, addr);
            if (r == NULL) {
                r = n;
            }
            return r;
        }
    }
    return NULL;
}
