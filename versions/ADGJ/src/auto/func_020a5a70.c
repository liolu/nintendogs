/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_021520d4;
extern s32 data_0215214c;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_01ffe490(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020a5a70(void) {
    s32 sp0;
    s32 temp_r1;

    func_01ffe490(0x1610, (s32) &data_021520d4, 0x11);
    func_01ffe490(0x19, (s32) &data_0215211c, 0xC);
    sp0 = 2;
    func_01ffe490(0x10, (s32) &sp0, 1);
    func_01ffe490(0x15, (s32) &data_0215214c, 0x20);
    temp_r1                          = ((Obj *) &data_021520d0)->unk_fc & ~1;
    ((Obj *) &data_021520d0)->unk_fc = temp_r1;
    ((Obj *) &data_021520d0)->unk_fc = (s32) (temp_r1 | 2);
}
