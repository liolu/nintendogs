#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Obj;
s32 func_020270d0(s32 arg0);
s32 func_02119834(s32 arg0) {
    Obj *p = (Obj *) (data_0215bd40);

    if ((p->unk_94 != 0) && (p->unk_98 != 0) && (func_020270d0(arg0) != 0) && (((Unk1 *) data_0215bb64)->unk_06 == 0x4F)) {
        return 1;
    }
    return 0;
}
