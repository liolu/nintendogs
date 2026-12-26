/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0x2];
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_020bf1c4(void);

extern void *data_02159e6c;

void func_020d569c(s32 arg0, s32 arg1) {
    func_020bf1c4();
    ((Obj *) data_02159e6c)->unk_00    = 1;
    ((Obj *) data_02159e6c)->unk_06    = 1;
    ((Obj *) data_02159e6c)->unk_0c  = arg0;
    ((Obj *) data_02159e6c)->unk_10 = arg1;
    ((Obj *) data_02159e6c)->unk_02    = 1;
}
