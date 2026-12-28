/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
    u8 unk_2d[0xf];
    u8 unk_3c;
} Obj;

void func_0206fb9c(M2C_UNK);
void func_0212223c(M2C_UNK, M2C_UNK);
void func_02122298(M2C_UNK);

void func_0206fca8(Obj *arg0) {
    if (arg0->unk_2c == 2) {
        func_0212223c((s32) arg0->unk_3c, -0x2D3);
    }
    func_02122298((s32) arg0->unk_3c);
    func_0206fb9c((s32) arg0);
}
