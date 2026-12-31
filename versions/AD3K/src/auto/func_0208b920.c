/* compiler: 1.2/base */
#include "ctx.h"

extern vu32 data_0215b2c8;

void func_0208b920(u32 tag, u32 data, BOOL err) {
    if (!err && (data & 0xff) == 0) {
        data_0215b2c8 = 1;
        return;
    }
    data_0215b2c8 = 2;
}
