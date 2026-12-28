#include "engine.h"
#include "m2c.h"

extern s16 *data_021538e0;

void func_020aebd8(void) {
    if (data_021538e0 == NULL) {
        return;
    }
    if (*data_021538e0 == 0) {
        *data_021538e0 = 1;
    }
}
