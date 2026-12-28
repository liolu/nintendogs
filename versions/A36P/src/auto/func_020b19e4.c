#include "engine.h"
#include "m2c.h"

extern s16 *data_0215944c;

void func_020b19e4(void) {
    if (data_0215944c == NULL) {
        return;
    }
    if (*data_0215944c == 0) {
        *data_0215944c = 1;
    }
}
