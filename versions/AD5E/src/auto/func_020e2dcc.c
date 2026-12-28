#include "engine.h"
#include "m2c.h"

extern s16 *data_02159ebc;

void func_020e2dcc(void) {
    if (data_02159ebc == NULL) {
        return;
    }
    if (*data_02159ebc == 0) {
        *data_02159ebc = 1;
    }
}
