#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffda04(s16);
s32 func_02031abc(s32);
void func_020de2ec(s32, s32);
void *func_020e8144(void) {
    s32 v    = func_02031abc(func_01ffda04(data_021554b0[7]));
    s16 sel  = data_021554b0[3];
    Obj *res = (Obj *) (0);

    switch (sel) {
        case 0:
            res = (Obj *) (v + 0x7D0);
            break;
        case 1:
            res = (Obj *) (v + 0x7D8);
            break;
        case 2:
            res = (Obj *) (v + 0x7E0);
            break;
    }
    func_020de2ec(res->unk_04, (s32) data_0215553c);
    return data_0215553c;
}
