#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S12;

s32 func_0200b8a0(s32 arg0, s32 arg1, S12 *arg2);

s32 func_020ab034(Unk1 *arg0, s32 arg1, s32 arg2) {
    Obj *p = (Obj *) (data_021592a8);
    S12 buf;

    if (p->unk_84 & 2) {
        buf = *(S12 *) ((u8 *) p + 0x9C);
        if (func_0200b8a0(arg1, arg0->unk_1c + 0x30, &buf) < arg2) {
            return 1;
        }
    }
    return 0;
}
