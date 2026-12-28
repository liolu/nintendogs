#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffdb08(s16);
s32 func_0202816c(s32);
void func_020d9984(s32, s32);
void *func_020e3804(void) {
    s32 v    = func_0202816c(func_01ffdb08(data_021538c0[7]));
    s16 sel  = data_021538c0[3];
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
    func_020d9984(res->unk_04, (s32) data_02154994);
    return data_02154994;
}
