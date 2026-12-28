/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
} Obj;

void func_02066b80(M2C_UNK);
void func_020bd858(M2C_UNK);
void func_020bd868(M2C_UNK);

void func_020e79c4(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 1:
            return;
        case 0:
            func_020bd858((s32) arg0);
            return;
        case 2:
            arg0->unk_bc = 0;
            arg0->unk_c0 = 0;
            arg0->unk_c4 = 0;
            func_02066b80((s32) arg0 + 0xC8);
            func_020bd868((s32) arg0);
            return;
    }
}
