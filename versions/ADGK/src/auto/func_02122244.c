/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b4];
    s32 unk_4868;
    u8 unk_486c[0xc8fc];
    u16 unk_11160;
} Obj;

M2C_UNK func_02086b94(void);
void func_020bd0b0(void);
void func_020a5eb0(void);

void func_02122244(void) {
    if (((Obj *) data_0215ec98)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_0215ec98)->unk_b4 == 0x17) {
        if (func_02086b94() == 0) {
            return;
        }
        func_020a5eb0();
        func_020bd0b0();
        ((Obj *) data_0215ec98)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_0215ec98)->unk_4868 = 1;
}
