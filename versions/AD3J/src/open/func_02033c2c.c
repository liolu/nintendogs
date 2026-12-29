#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    u32 unk_54;
    u8 unk_58[0x8];
    u32 unk_60;
    u8 unk_64[0x8];
    u32 unk_6c;
} Obj;
extern void func_020136c8(void *, void *, void *);
void func_02033c2c(s32 arg0) {
    u32 local[3];

    local[0] = ((Obj *) &data_021520d0)->unk_54;
    local[1] = ((Obj *) &data_021520d0)->unk_60;
    local[2] = ((Obj *) &data_021520d0)->unk_6c;
    func_020136c8(local, (void *) (arg0 + 0x1A4), (void *) (arg0 + 0x18C));
}
