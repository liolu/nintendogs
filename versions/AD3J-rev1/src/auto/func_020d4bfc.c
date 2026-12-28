/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_021077d8(M2C_UNK);
void func_021077e8(M2C_UNK);

void func_020d4bfc(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 1:
            return;
        case 0:
            func_021077d8((s32) arg0);
            return;
        case 2:
            func_021077e8((s32) arg0);
            return;
    }
}
