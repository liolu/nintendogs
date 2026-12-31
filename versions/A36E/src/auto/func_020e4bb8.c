/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb94];
    s32 unk_0b94;
    u8 pad_1b98[0x1d8];
    s32 unk_1d70;
} Obj;

void func_020f07b8(void);

void func_020e4bb8(void) {
    ((Obj *) data_02154940)->unk_0b94 = -1;
    func_020f07b8();
}
