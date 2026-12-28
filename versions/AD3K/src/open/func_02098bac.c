#include "m2c.h"

#include "globals.h"
extern void func_020860d0();
extern void func_02085f9c();
s32 func_02098bac(s32 arg0, s32 arg1) {
    u8 buf[0x20];
    s32 *entry = (s32 *) ((s8 *) &data_02131910 + arg0 * 8);
    s32 v      = entry[0];
    s32 rc;

    data_02143b78 = v;
    func_020860d0(buf, entry[1], v);
    rc            = ((s32(*)()) func_02085f9c)(buf, arg1);
    data_02143b78 = -1;
    return rc;
}
