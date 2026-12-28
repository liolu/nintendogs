#include "engine.h"
#include "m2c.h"

extern s16 *data_021592b0;

void func_020b1ab0(void) {
    if (data_021592b0 == NULL) {
        return;
    }
    if (*data_021592b0 == 0) {
        *data_021592b0 = 1;
    }
}
