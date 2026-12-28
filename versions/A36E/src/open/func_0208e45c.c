#include "m2c.h"

#include "globals.h"
void func_0208e45c(void) {
    s16 i;

    for (i = 0; i < 14; i = (s16) (i + 1)) {
        if ((*(u32 *) data_021534c4 & (1u << i)) == 0) {
            *(u32 *) ((u8 *) data_021534c4 + i * 4 + 4) = 0;
        }
    }
}
