#include "m2c.h"
extern u8 data_0215f0d4[];
s32 func_02100cb0(u32 kind, u32 n) {
    u32 i, j;
    switch (kind) {
        case 0:
            if (n == 0) {
                return 0;
            }
            if (n <= 5) {
                return 1;
            }
            return n <= 9 ? 2 : 3;
        case 1:
            if (n == 0) {
                return 0;
            }
            if (n == 0xFF) {
                return 1;
            }
            if (n % 50 == 0) {
                return 2;
            }
            if (n % 10 == 0) {
                return 3;
            }
            if (n % 3 == 0) {
                return 4;
            }
            if (n <= 10) {
                return 5;
            }
            if (n <= 100) {
                return 6;
            }
            return n <= 200 ? 7 : 8;
        case 2:
            if (n == 0) {
                return 0;
            }
            if (n % 50 == 0) {
                return 1;
            }
            for (i = 0; i < 18; i++) {
                if (n == data_0215f0d4[i]) {
                    return 2;
                }
            }
            if (n <= 0xFE) {
                return 3;
            }
            if (n == 0xFF) {
                return 4;
            }
            for (j = 0; j < 18; j++) {
                if (n == data_0215f0d4[j] + 300 || n == data_0215f0d4[j] + 700) {
                    return 5;
                }
            }
            return n <= 0x3E6 ? 6 : 7;
        case 3:
            if (n == 0) {
                return 0;
            }
            if (n % 100 == 0) {
                return 1;
            }
            if (n % 50 == 0) {
                return 2;
            }
            if (n % 10 == 0) {
                return 3;
            }
            if (n <= 100) {
                return 4;
            }
            if (n <= 300) {
                return 5;
            }
            if (n <= 600) {
                return 6;
            }
            if (n <= 1000) {
                return 7;
            }
            if (n <= 1500) {
                return 8;
            }
            if (n <= 2000) {
                return 9;
            }
            if (n <= 5000) {
                return 10;
            }
            return n <= 0xFFFE ? 11 : 12;
    }
}
