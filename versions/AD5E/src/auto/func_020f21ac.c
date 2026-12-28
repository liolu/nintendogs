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

void func_02066f88(M2C_UNK);
void func_020a7460(M2C_UNK);
void func_020a7470(M2C_UNK);

void func_020f21ac(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 1:
            return;
        case 0:
            func_020a7460((s32) arg0);
            return;
        case 2:
            arg0->unk_bc = 0;
            arg0->unk_c0 = 0;
            arg0->unk_c4 = 0;
            func_02066f88((s32) arg0 + 0xC8);
            func_020a7470((s32) arg0);
            return;
    }
}
