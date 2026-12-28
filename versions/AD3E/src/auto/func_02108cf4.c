/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020fb008(void);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02108cf4(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 + 1);
    if ((s32) arg0->unk_04 <= 0x78) {
        return;
    }
    func_02102c14(0, 3, 0);
    func_020fb008();
}
