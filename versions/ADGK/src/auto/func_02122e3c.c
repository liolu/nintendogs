/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_02109b4c(M2C_UNK);

void func_02122e3c(Obj *arg0) {
    func_02109b4c(1);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
}
