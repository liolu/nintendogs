/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b0];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

M2C_UNK func_02003a34(void);

extern void *data_02159e70;

void func_020e784c(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02159e70)->unk_b4;
    if (temp_r0 == 3) {
        if (func_02003a34() == 0) {
            return;
        }
        ((Obj *) data_02159e70)->unk_4868 = 1;
        return;
    }
    if (temp_r0 == 4) {
        ((Obj *) data_02159e70)->unk_4868 = 1;
        return;
    }
    if (((Obj *) data_02159e70)->unk_11160 == 0) {
        ((Obj *) data_02159e70)->unk_4868 = 1;
    }
}
