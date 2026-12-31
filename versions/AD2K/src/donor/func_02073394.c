/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

int func_020733f4(u8 *record);

/* Walk a list of variable-length records until one of the wanted type (low
   5 bits of the first byte) is found. Type 1 ends the list. */
u8 *func_02073394(u8 *record, int type) {
    while ((*record & 0x1f) != 1) {
        if ((u8) (type & 0x1f) == (*record & 0x1f)) {
            return record;
        }
        record += func_020733f4(record);
    }
    return 0;
}
