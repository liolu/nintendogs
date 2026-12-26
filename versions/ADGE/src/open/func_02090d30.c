#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Obj;
s32 func_02027050(s32 arg0);
extern u8 data_021544dc[];
extern u8 data_02154300[];
s32 func_02090d30(s32 arg0) {
    Obj *p = (Obj *) (data_021544dc);

    if ((p->unk_94 != 0) && (p->unk_98 != 0) && (func_02027050(arg0) != 0) &&
        (((Unk1 *) data_02154300)->unk_06 == 0x4F)) {
        return 1;
    }
    return 0;
}
