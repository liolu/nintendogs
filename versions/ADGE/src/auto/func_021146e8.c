/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

void func_02117964(M2C_UNK);

extern void *data_0215a064;

void func_021146e8(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 3:
            ((Obj *) data_0215a064)->unk_7c = 0x6D;
            break;
        case 1:
            ((Obj *) data_0215a064)->unk_7c = 0x6B;
            break;
        case 2:
            ((Obj *) data_0215a064)->unk_7c = 0x6C;
            break;
    }
    if (((Obj *) data_0215a064)->unk_7c == -1) {
        return;
    }
    func_02117964((s32) data_0215a064);
}
