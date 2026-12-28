/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0215566c;
extern s32 data_021556e4;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_02072e24(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206fff0(void) {
    s32 sp0;
    s32 temp_r1;

    func_02072e24(0x1610, (s32) &data_0215566c, 0x11);
    func_02072e24(0x19, (s32) &data_021556b4, 0xC);
    sp0 = 2;
    func_02072e24(0x10, (s32) &sp0, 1);
    func_02072e24(0x15, (s32) &data_021556e4, 0x20);
    temp_r1                          = ((Obj *) &data_02155668)->unk_fc & ~1;
    ((Obj *) &data_02155668)->unk_fc = temp_r1;
    ((Obj *) &data_02155668)->unk_fc = (s32) (temp_r1 | 2);
}
