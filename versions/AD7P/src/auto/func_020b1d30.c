#include "engine.h"
#include "m2c.h"

extern s16 *data_02159b34;

void func_020b1d30(void) {
    if (data_02159b34 == NULL) {
        return;
    }
    if (*data_02159b34 == 0) {
        *data_02159b34 = 1;
    }
}
