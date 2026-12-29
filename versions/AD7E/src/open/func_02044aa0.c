#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206cf98(s32, s32, s32);
void func_02044aa0(s16 arg0, s32 arg1) {
    s8 *base = (s8 *) data_0214fb88;

    func_0206cf98(arg1, (s32) (base + 0x1A4) + arg0 * 0x85C, 0x85C);
}
