#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    u16 unk_10c;
} Obj;
extern s32 *data_0214da84;
void func_02040e48(Obj *arg0) {
    s32 t;
    u16 r;

    t                       = (*data_0214da84 * 0x10DCD) + 1;
    r                       = (u16) ((u32) ((u16) t * 0x1E) >> 0x10);
    *data_0214da84          = t;
    arg0->unk_10c = r + 0x3C;
}
