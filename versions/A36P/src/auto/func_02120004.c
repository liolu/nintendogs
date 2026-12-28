/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b0];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

M2C_UNK func_02003a60(void);
void func_020bbfe8(void);
void func_020a4cbc(void);

void func_02120004(void) {
    if (((Obj *) data_0215be48)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_0215be48)->unk_b4 == 0x17) {
        if (func_02003a60() == 0) {
            return;
        }
        func_020a4cbc();
        func_020bbfe8();
        ((Obj *) data_0215be48)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_0215be48)->unk_4868 = 1;
}
