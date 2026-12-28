/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_020f91d8(M2C_UNK);
void func_020f93c4(M2C_UNK);

void func_020f9180(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            return;
        case 2:
            func_020f93c4((s32) arg0);
            return;
        case 3:
            func_020f91d8((s32) arg0);
            return;
    }
}
