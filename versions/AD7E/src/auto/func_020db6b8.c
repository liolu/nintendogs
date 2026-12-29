/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1d0];
    s32 unk_1d4;
} Obj;

M2C_UNK func_02003ab4(void);

void func_020db6b8(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk_00;
    if (temp_r1 < 0x10) {
        arg0->unk_00  = (s32) (temp_r1 + 1);
        arg0->unk_1d4 = (s32) (arg0->unk_1d4 - 0x100);
        return;
    }
    if (func_02003ab4() != 0) {
        ((Unk1 *) data_0215b8b4)->unk_4868 = 1;
    }
}
