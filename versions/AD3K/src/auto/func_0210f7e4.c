/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c64];
    s32 unk_1c60;
} Obj;

void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114eac(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210f7e4(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->unk_1c60;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02114cec(2, 0xc, 0);
            func_02114cec(2, 0xd, 1);
            func_02114cec(2, 0xe, 0);
            break;
        case 1:
            func_02114cec(2, 0xc, 0);
            func_02114cec(2, 0xd, 0);
            func_02114cec(2, 0xe, 1);
            break;
        case 2:
            func_02114cec(2, 0xc, 1);
            func_02114cec(2, 0xd, 0);
            func_02114cec(2, 0xe, 0);
            break;
    }
    func_02114eac(2, 0xc, 3);
    func_02114eac(2, 0xd, 3);
    func_02114eac(2, 0xe, 3);
}
