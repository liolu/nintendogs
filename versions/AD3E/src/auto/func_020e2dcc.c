#include "engine.h"
#include "m2c.h"

extern s16 *data_02159e9c;

void func_020e2dcc(void) {
    if (data_02159e9c == NULL) {
        return;
    }
    if (*data_02159e9c == 0) {
        *data_02159e9c = 1;
    }
}
