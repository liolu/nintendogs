#include "engine.h"
#include "m2c.h"

extern u16 data_021594d4;

void func_020d6c60(s32 arg0) {
    data_021594d4 |= (u16) (1 << arg0);
}
