/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 unk_06[0x52];
    s32 unk_58;
    s16 unk_5c;
} Obj;

M2C_UNK func_020c90c0(M2C_UNK);
void func_020c9bcc(M2C_UNK, M2C_UNK);

void func_020d3d4c(Obj *arg0, s32 arg1) {
    s32 temp_r0;

    arg0->unk_00 = arg1;
    temp_r0      = arg0->unk_00;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_04 = 0;
            return;
        case 1:
            arg0->unk_5c = (s16) func_020c90c0(-1);
            return;
        case 2:
            arg0->unk_5c = (s16) func_020c90c0(-1);
            func_020c9bcc((s32) arg0 + 8, (s32) arg0->unk_5c);
            arg0->unk_58 = 0;
            return;
    }
}
