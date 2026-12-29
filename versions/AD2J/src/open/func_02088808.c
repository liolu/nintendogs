#include "m2c.h"

#include "globals.h"

extern s32 data_0213bef8;
extern s32 data_0213beec;
extern s32 data_0213bef0;
extern s32 data_0213bee8;
extern s32 data_0213bed4;
extern s32 data_0213bec8;
extern s32 data_0213becc;
extern s32 data_0213bf0c;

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
void func_02088368();
s32 func_0206d93c();
s32 func_0206d92c();
s32 func_020780a4();
void func_0207a594();
s32 func_020915fc();
void func_02088808(Obj *arg0) {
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
            func_02088368((s32) arg0, 1);
            break;
        case 1:
            x            = func_0206d93c();
            y            = func_0206d92c();
            tmp[1]       = y;
            tmp[0]       = 0;
            tmp[2]       = x;
            arg0->unk_42 = (s16) func_020780a4(-1);
            func_0207a594((s32) arg0 + 4, tmp, arg0->unk_42);
            break;
        case 2:
            if (((Unk1 *) data_021554ac)->unk_06 != 0x12) {
                arg0->unk_34 = data_0213bef8;
                a            = data_0213beec;
                b            = data_0213bef0;
                f            = (func_020915fc() << 12) / 0x7FFF;
                d            = a - b;
                v            = b + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_0213bee8;
            } else {
                arg0->unk_34 = data_0213bed4;
                a2           = data_0213bec8;
                b2           = data_0213becc;
                f            = (func_020915fc() << 12) / 0x7FFF;
                d            = a2 - b2;
                v            = b2 + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_0213bf0c;
            }
            break;
    }
}
