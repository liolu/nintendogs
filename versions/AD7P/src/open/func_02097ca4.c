#include "m2c.h"

#include "globals.h"
extern void func_02003014();
extern void func_02002ee0();
s32 func_02097ca4(s32 arg0, s32 arg1) {
    u8 buf[0x20];
    s32 *entry = (s32 *) ((s8 *) &data_0212fe40 + arg0 * 8);
    s32 v      = entry[0];
    s32 rc;

    data_021420fc = v;
    func_02003014(buf, entry[1], v);
    rc            = ((s32(*)()) func_02002ee0)(buf, arg1);
    data_021420fc = -1;
    return rc;
}
