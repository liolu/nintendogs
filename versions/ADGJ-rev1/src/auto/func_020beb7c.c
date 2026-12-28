/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020b10cc(void);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020beb7c(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 + 1);
    if ((s32) arg0->unk_04 <= 0x78) {
        return;
    }
    func_020b8b0c(0, 3, 0);
    func_020b10cc();
}
