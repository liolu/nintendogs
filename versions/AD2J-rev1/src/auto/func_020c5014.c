/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_01ffec30(M2C_UNK);
void func_01ffe67c(void);

void func_020c5014(Obj *arg0) {
    data_02154c38 = (s32) arg0;
    data_02154c30 = 0;
    arg0->unk_20  = 0;
    func_01ffec30((s32) arg0);
    func_01ffe67c();
    data_02154c30 = 0;
    arg0->unk_1c  = (s32) (arg0->unk_1c + 1);
    data_02154c38 = 0;
}
