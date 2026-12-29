#include "m2c.h"

#include "globals.h"

u32 func_0207f42c(u32 arg0) {
    s32 i;
    u32 *p = ((u32 *) data_027c0008);

    for (i = 0; i < 0x16; i++) {
        if (arg0 & 1) {
            if (8 <= i && i <= 0xB) {
                return *(u32 *) ((u8 *) data_02156310 + (i - 8) * 0xC);
            }
            if (3 <= i && i <= 6) {
                return *(u32 *) ((u8 *) data_02156310 + (i + 1) * 0xC);
            }
            return *p;
        }
        arg0 >>= 1;
        p++;
    }
    return 0;
}
