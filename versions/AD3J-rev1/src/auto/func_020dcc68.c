/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x14];
    s16 unk_a6;
    s32 unk_a8;
} Obj;

void func_021077d8(M2C_UNK);
void func_021077e8(M2C_UNK);

void func_020dcc68(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 3:
            arg0->unk_a6 = 1;
            arg0->unk_a8 = 0;
            return;
        case 0:
            func_021077d8((s32) arg0);
            return;
        case 2:
            func_021077e8((s32) arg0);
            return;
    }
}
