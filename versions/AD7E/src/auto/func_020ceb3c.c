#include "engine.h"
#include "m2c.h"

extern s16 *data_0215b89c;

void func_020ceb3c(void) {
    if (data_0215b89c == NULL) {
        return;
    }
    if (*data_0215b89c == 0) {
        *data_0215b89c = 1;
    }
}
