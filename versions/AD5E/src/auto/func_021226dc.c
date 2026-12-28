/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_021149f0(void);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_021226dc(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 + 1);
    if ((s32) arg0->unk_04 <= 0x78) {
        return;
    }
    func_0211c5fc(0, 3, 0);
    func_021149f0();
}
