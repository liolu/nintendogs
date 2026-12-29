#include "engine.h"
#include "m2c.h"

extern s16 *data_021554d0;

void func_020d4494(void) {
    if (data_021554d0 == NULL) {
        return;
    }
    if (*data_021554d0 == 0) {
        *data_021554d0 = 1;
    }
}
