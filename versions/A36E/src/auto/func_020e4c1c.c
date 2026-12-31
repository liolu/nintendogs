/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb04];
    s32 unk_0b04;
    u8 pad_b08[0x2bdc];
    s32 unk_36e4;
    u8 pad_36e8[0x1180];
    s32 unk_4868;
} Obj;

void func_020e4c1c(void) {
    ((Obj *) data_02154940)->unk_0b04 = 0;
    ((Obj *) data_02154940)->unk_36e4 = 0;
}
