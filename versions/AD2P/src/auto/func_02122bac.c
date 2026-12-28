/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
} Obj;

void func_0206a7a8(s32, s32, s32, s32, s32);
s32 func_02096168(void);

void func_02122bac(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r3;

    if (func_02096168() == 0) {
        return;
    }
    temp_r0 = arg0->unk_10;
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    temp_r3 = arg0->unk_00;
    func_0206a7a8(0x04001050, 0, 4, temp_r3, 0x10 - temp_r3);
}
