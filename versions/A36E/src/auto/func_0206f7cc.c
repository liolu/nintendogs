/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_0214d3f8;

void func_0206f7cc(void) {
    data_0214d3f8 += 1;
    if (data_0214d3f8 == 0) {
        data_0214d3f8 += 1;
    }
}
