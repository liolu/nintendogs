#include "engine.h"
#include "m2c.h"

extern s16 *data_0215ca5c;

void func_020b2b04(void) {
    if (data_0215ca5c == NULL) {
        return;
    }
    if (*data_0215ca5c == 0) {
        *data_0215ca5c = 1;
    }
}
