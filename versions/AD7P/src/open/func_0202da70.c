#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x69];
    u16 unk_f2;
} Obj;
s32 func_020bc458(void);
void func_020bc120(s32 a, s32 b);
s32 func_020bc6d0(void);
void func_0202da70(Obj *arg0, s32 arg1) {
    Unk2 *base;
    s32 ok;
    s8 type;

    type = arg0->unk_88;
    ok   = 1;
    if (type != func_020bc458()) {
        if (type != ((Unk1 *) data_0214fc88)->unk_07) {
            ok = 0;
        }
    }
    if (!ok) {
        return;
    }
    switch (arg1) {
        case 0:
        case 3:
        default:
            func_020bc120(5, type);
            break;
        case 1:
            if (arg0->unk_f2 == 0x1C) {
                func_020bc120(0xB, type);
            } else {
                func_020bc120(7, type);
            }
            break;
        case 2:
            func_020bc120(9, type);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020bc120(0xD, type);
            break;
    }
    if (arg0->unk_88 == ((Unk1 *) data_0214fc88)->unk_07) {
        base         = (Unk2 *) ((s8 *) func_020bc6d0() + 0x88);
        base->unk_6c = 1;
    } else {
        base         = (Unk2 *) ((s8 *) func_020bc6d0() + 0x88);
        base->unk_6c = 0;
    }
}
