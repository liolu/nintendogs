#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x10];
    u16 unk_1c;
    u16 unk_1e;
    u8 unk_20[0x4];
    u16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    u16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x4];
    s32 unk_14;
    s32 unk_18;
} Obj;
void func_021016ac(s32 arg0, s32 arg1);
s32 func_021017d8(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, u16 arg8, u16 arg9) {
    s32 i;
    s32 result;
    s8 *p;
    Unk1 *q;

    result = -1;
    p      = (s8 *) data_0215bd7c + 4;
    for (i = 0; i < 0x18; i++, p += 0x1B8) {
        if (((Obj *) p)->unk_04 == 0) {
            ((Obj *) p)->unk_04 = 1;
            ((Obj *) p)->unk_0c = arg5;
            ((Obj *) p)->unk_0e = arg6;
            ((Obj *) p)->unk_14 = arg5 * arg6 * 0x20;
            ((Obj *) p)->unk_18 = arg1;
            q                   = (Unk1 *) (p + 0x18);
            q->unk_08           = arg3;
            q->unk_0a           = arg4;
            q->unk_04           = arg2;
            q->unk_1e           = arg8;
            q->unk_1c           = arg7;
            q->unk_24           = arg9;
            result              = i;
            func_021016ac(arg0, (s32) p);
            break;
        }
    }
    return result;
}
