/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b4];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

M2C_UNK func_02003ad0(void);
void func_020bc2f4(void);
void func_020a50dc(void);

void func_02120818(void) {
    if (((Obj *) data_0215bd78)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_0215bd78)->unk_b4 == 0x17) {
        if (func_02003ad0() == 0) {
            return;
        }
        func_020a50dc();
        func_020bc2f4();
        ((Obj *) data_0215bd78)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_0215bd78)->unk_4868 = 1;
}
