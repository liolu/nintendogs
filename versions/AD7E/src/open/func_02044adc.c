#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02044adc(s32 arg0, s32 arg1) {
    s8 *base = (s8 *) data_0214fb88;

    if (M2C_FIELD(base + arg0, s8 *, 0x19) != 0) {
        return (s32) (base + 0x64C8 + arg0 * 0x500 + arg1 * 0x40);
    }
    return 0;
}
