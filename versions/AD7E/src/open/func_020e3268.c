#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffdb08(s16);
s32 func_020281ec(s32);
void func_020d8df0(s32, s32);
void *func_020e3268(void) {
    s32 v    = func_020281ec(func_01ffdb08(data_0215b87c[7]));
    s16 sel  = data_0215b87c[3];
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
    func_020d8df0(res->unk_04, (s32) data_0215b908);
    return data_0215b908;
}
