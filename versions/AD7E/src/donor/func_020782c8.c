/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

int func_02078394(u8 *record);
u8 *func_02078334(u8 *record, int type);

/* Collect byte 1 of every type 6 record whose byte 2 equals `key`,
   leaving out the records where both bytes are the same. */
int func_020782c8(u8 *out, u8 *list, int key) {
    u8 *record;
    int count = 0;

    record = func_02078334(list, 6);
    while (record != 0) {
        if (record[2] == key && record[2] != record[1]) {
            out[count++] = record[1];
        }
        record = func_02078334(record + func_02078394(record), 6);
    }
    return count;
}
