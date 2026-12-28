#include "m2c.h"

#include "globals.h"

extern s32 data_02141320;
extern s32 data_02141314;
extern s32 data_02141318;
extern s32 data_02141310;
extern s32 data_021412fc;
extern s32 data_021412f0;
extern s32 data_021412f4;
extern s32 data_02141334;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    s16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    u8 unk_40[0x2];
    s16 unk_42;
} Obj;
void func_020ae3d8();
s32 func_02093180();
s32 func_02093170();
s32 func_0209dd18();
void func_020a042c();
s32 func_020621d4();
void func_020ae878(Obj *arg0) {
    s32 tmp[3];
    s32 x;
    s32 y;
    s32 b;
    s32 a;
    s32 d;
    s32 b2;
    s32 a2;
    s32 f;
    s32 v;

    *(s32 *) (s32) arg0 = 1;
    if (*(s32 *) (s32) arg0 == 0) {
        return;
    }
    *(s32 *) (s32) arg0 = 0;
    switch (*(s32 *) (s32) arg0) {
        case 0:
            func_020ae3d8((s32) arg0, 1);
            break;
        case 1:
            x            = func_02093180();
            y            = func_02093170();
            tmp[1]       = y;
            tmp[0]       = 0;
            tmp[2]       = x;
            arg0->unk_42 = (s16) func_0209dd18(-1);
            func_020a042c((s32) arg0 + 4, tmp, arg0->unk_42);
            break;
        case 2:
            if (((Unk1 *) data_0215b878)->unk_06 != 0x12) {
                arg0->unk_34 = data_02141320;
                a            = data_02141314;
                b            = data_02141318;
                f            = (func_020621d4() << 12) / 0x7FFF;
                d            = a - b;
                v            = b + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_02141310;
            } else {
                arg0->unk_34 = data_021412fc;
                a2           = data_021412f0;
                b2           = data_021412f4;
                f            = (func_020621d4() << 12) / 0x7FFF;
                d            = a2 - b2;
                v            = b2 + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_02141334;
            }
            break;
    }
}
