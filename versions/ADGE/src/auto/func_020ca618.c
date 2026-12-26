/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_01ffdf78(M2C_UNK);
void func_02077a28(void);

extern s32 data_02159e2c;

void func_020ca618(Obj *arg0) {
    data_02159e2c                = (s32) arg0;
    data_02159e24                = 0;
    arg0->unk_20 = 0;
    func_01ffdf78((s32) arg0);
    func_02077a28();
    data_02159e24                = 0;
    arg0->unk_1c = (s32) (arg0->unk_1c + 1);
    data_02159e2c                = 0;
}
