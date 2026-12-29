#include "m2c.h"

#include "globals.h"
void func_021005f0(void) {
    s16 i;

    for (i = 0; i < 14; i = (s16) (i + 1)) {
        if ((*(u32 *) data_021569e4 & (1u << i)) == 0) {
            *(u32 *) ((u8 *) data_021569e4 + i * 4 + 4) = 0;
        }
    }
}
