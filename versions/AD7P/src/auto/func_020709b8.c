/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
    u8 unk_2d[0xf];
    u8 unk_3c;
} Obj;

void func_020708ac(M2C_UNK);
void func_02089a50(M2C_UNK, M2C_UNK);
void func_02089b0c(M2C_UNK);

void func_020709b8(Obj *arg0) {
    if (arg0->unk_2c == 2) {
        func_02089a50((s32) arg0->unk_3c, -0x2D3);
    }
    func_02089b0c((s32) arg0->unk_3c);
    func_020708ac((s32) arg0);
}
