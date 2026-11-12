/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02150e78;

void func_02070560(void) {
    data_02150e78 += 1;
    if (data_02150e78 == 0) {
        data_02150e78 += 1;
    }
}
