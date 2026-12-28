/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c60];
    s32 unk_1c60;
} Obj;

void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102dd4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020fdd04(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->unk_1c60;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02102c14(2, 0xB, 0);
            func_02102c14(2, 0xC, 1);
            func_02102c14(2, 0xD, 0);
            break;
        case 1:
            func_02102c14(2, 0xB, 0);
            func_02102c14(2, 0xC, 0);
            func_02102c14(2, 0xD, 1);
            break;
        case 2:
            func_02102c14(2, 0xB, 1);
            func_02102c14(2, 0xC, 0);
            func_02102c14(2, 0xD, 0);
            break;
    }
    func_02102dd4(2, 0xB, 3);
    func_02102dd4(2, 0xC, 3);
    func_02102dd4(2, 0xD, 3);
}
