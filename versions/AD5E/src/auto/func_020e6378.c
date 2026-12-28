/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

M2C_UNK func_020deb98(M2C_UNK);
M2C_UNK func_020dec84(M2C_UNK);
void func_020dedf8(M2C_UNK);

void func_020e6378(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {                              /* irregular */
        case 1:
            return;
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
