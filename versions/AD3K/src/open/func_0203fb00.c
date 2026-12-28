#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_02067ff8(s32, s32, s32);
void func_0203fb00(s16 arg0, s32 arg1) {
    s8 *base = (s8 *) data_02151e84;

    func_02067ff8(arg1, (s32) (base + 0x1A4) + arg0 * 0x85C, 0x85C);
}
