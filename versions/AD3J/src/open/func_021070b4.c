#include "m2c.h"

#include "globals.h"
extern void func_02002f30();
extern void func_02002dfc();
s32 func_021070b4(s32 arg0, s32 arg1) {
    u8 buf[0x20];
    s32 *entry = (s32 *) ((s8 *) &data_0212f600 + arg0 * 8);
    s32 v      = entry[0];
    s32 rc;

    data_02146414 = v;
    func_02002f30(buf, entry[1], v);
    rc            = ((s32(*)()) func_02002dfc)(buf, arg1);
    data_02146414 = -1;
    return rc;
}
