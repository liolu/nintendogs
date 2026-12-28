#include "m2c.h"

#include "globals.h"
void func_02090d84(void) {
    s16 i;

    for (i = 0; i < 14; i = (s16) (i + 1)) {
        if ((*(u32 *) data_02159710 & (1u << i)) == 0) {
            *(u32 *) ((u8 *) data_02159710 + i * 4 + 4) = 0;
        }
    }
}
