/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_01ffe28c(M2C_UNK);
void func_020771c4(void);

void func_0208cdc4(Obj *arg0) {
    data_021534c0 = (s32) arg0;
    data_021534b8 = 0;
    arg0->unk_20  = 0;
    func_01ffe28c((s32) arg0);
    func_020771c4();
    data_021534b8 = 0;
    arg0->unk_1c  = (s32) (arg0->unk_1c + 1);
    data_021534c0 = 0;
}
