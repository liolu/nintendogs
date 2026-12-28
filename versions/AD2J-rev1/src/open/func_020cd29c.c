#include "m2c.h"

#include "globals.h"
extern void func_02002f30();
extern void func_02002dfc();
s32 func_020cd29c(s32 arg0, s32 arg1) {
    u8 buf[0x20];
    s32 *entry = (s32 *) ((s8 *) &data_0212d490 + arg0 * 8);
    s32 v      = entry[0];
    s32 rc;

    data_021440d4 = v;
    func_02002f30(buf, entry[1], v);
    rc            = ((s32(*)()) func_02002dfc)(buf, arg1);
    data_021440d4 = -1;
    return rc;
}
