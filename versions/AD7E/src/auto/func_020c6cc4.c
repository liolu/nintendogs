/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Obj;

s32 func_020b487c();                                /* extern */
M2C_UNK func_020ba898();                            /* extern */
M2C_UNK func_020be988(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_020c6cc4(Unk1 *arg0) {
    s16 temp_r0;

    if (((Obj *) data_0215b864)->unk_a4 == 0) {
        return;
    }
    temp_r0 = ((Obj *) data_0215b864)->unk_9a;
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_020b487c() != 0) {
                arg0->unk_04 = 0x10;
                arg0->unk_06 = 0;
                return;
            }
            arg0->unk_04 = 0xF;
            arg0->unk_06 = 0;
            func_020be988(1, 0x837, 0, 0, 0);
            return;
        case 1:
            arg0->unk_04 = 0x11;
            arg0->unk_06 = 0;
            func_020ba898();
            return;
    }
}
