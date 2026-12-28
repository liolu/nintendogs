#include "m2c.h"

#include "globals.h"
s32 func_02104b08(s16 arg0) {
    return *(s32 *) ((s8 *) data_021569f0 + arg0 * 0x18 + 0x1000 + 0x44C) + 4;
}
