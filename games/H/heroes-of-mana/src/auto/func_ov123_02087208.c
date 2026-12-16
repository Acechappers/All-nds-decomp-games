/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

extern void func_02020d04(void *, void *, int, int);
extern u32 func_ov123_0207b3f4(void);
extern void func_0202379c(u32);
extern int rand(void);

u8 *func_ov123_02087208(u8 *buffer) {
    int i;
    int odd;

    if (buffer == 0) {
        func_02020d04(data_ov123_020db430, data_ov123_020db438, 0, 0x2b);
    }
    func_0202379c(func_ov123_0207b3f4());
    buffer[0] = 33 + rand() % 93;
    odd       = 0;
    for (i = 1; i < 32; i++) {
        odd       = ((((odd ^ ((i ^ buffer[i - 1]) & 1)) ^ (buffer[0] & 1)) ^ (buffer[0] < 79 ? 1 : 0)) ^
               (buffer[i - 1] < buffer[0] ? 1 : 0));
        buffer[i] = 33 + rand() % 93;
        if ((odd && !(buffer[i] & 1)) || (!odd && (buffer[i] & 1) == 1)) {
            buffer[i]++;
        }
    }
    return buffer;
}
