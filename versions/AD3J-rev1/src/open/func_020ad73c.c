#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffda04(s16);
s32 func_02028144(s32);
void func_020a3928(s32, s32);
void *func_020ad73c(void) {
    s32 v    = func_02028144(func_01ffda04(data_02153708[7]));
    s16 sel  = data_02153708[3];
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
    func_020a3928(res->unk_04, (s32) data_02153794);
    return data_02153794;
}
