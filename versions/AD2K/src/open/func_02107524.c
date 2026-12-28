#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffd77c(s16);
s32 func_0202324c(s32);
void func_020fd388(s32, s32);
void *func_02107524(void) {
    s32 v    = func_0202324c(func_01ffd77c(data_0215ca3c[7]));
    s16 sel  = data_0215ca3c[3];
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
    func_020fd388(res->unk_04, (s32) data_0215ed14);
    return data_0215ed14;
}
