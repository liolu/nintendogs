/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0x2];
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_0211c2c0(void);

void func_020979fc(s32 arg0, s32 arg1) {
    func_0211c2c0();
    ((Obj *) data_021534fc)->unk_00 = 1;
    ((Obj *) data_021534fc)->unk_06 = 1;
    ((Obj *) data_021534fc)->unk_0c = arg0;
    ((Obj *) data_021534fc)->unk_10 = arg1;
    ((Obj *) data_021534fc)->unk_02 = 1;
}
