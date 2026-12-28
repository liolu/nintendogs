/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
} Obj;

void func_0209dd3c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c5f64(Obj *arg0) {
    func_0209dd3c((s32) arg0, 0, 0x50);
    arg0->unk_0c = 0;
    arg0->unk_0e = 0;
}
