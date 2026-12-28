#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
    s16 unk_02;
    u8 unk_04[0x2];
    u16 unk_06;
} Obj;

s32 func_0209dd80(u32 arg0, s32 arg1, s32 arg2) {
    s32 v  = 0;
    Obj *p = (Obj *) ((u8 *) data_0214204c[arg0] + 8 + arg1 * 8);

    if (arg2 <= p->unk_06) {
        goto end;
    }
    v = p->unk_02 + (arg2 >> p->unk_00);
    if (v > 0x7F) {
        v = 0x7F;
    } else if (v < 0) {
        v = 0;
    }
end:
    return v;
}
