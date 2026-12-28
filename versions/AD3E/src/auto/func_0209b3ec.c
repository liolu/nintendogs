/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
} Obj;

void func_0206a3c0(s32, s32, s32, s32, s32);

void func_0209b3ec(Obj *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r1 = arg0->unk_0c;
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    temp_r3 = arg0->unk_00;
    func_0206a3c0(0x04001050, 0, 4, temp_r3, 0x10 - temp_r3);
}
