/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Unk1;

typedef struct {
    u8 unk_00[0x1c94];
    s32 unk_1c90;
} Obj;

M2C_UNK func_02003ab4(void);

void func_021077ac(Obj *arg0) {
    if (arg0->unk_1c90 == -1) {
        if (func_02003ab4() == 0) {
            return;
        }
        ((Unk1 *) data_0215b8b4)->unk_4868 = 1;
        return;
    }
    ((Unk1 *) data_0215b8b4)->unk_4868 = 1;
}
