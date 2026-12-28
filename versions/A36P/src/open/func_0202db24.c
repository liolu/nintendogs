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
} Obj;

s32 func_020bc14c(void);
void func_020bbe14(s32 a, s32 b);
s32 func_020bc3c4(void);

void func_0202db24(Obj *arg0, s32 arg1) {
    Unk2 *base;
    s32 ok;
    s8 id;

    id = arg0->unk_88;
    ok = 1;
    if (id != func_020bc14c()) {
        if (id != ((Unk1 *) data_0214f464)->unk_07) {
            ok = 0;
        }
    }
    if (!ok) {
        return;
    }
    switch (arg1) {
        default:
            if (id == ((Unk1 *) data_0214f464)->unk_07) {
                func_020bbe14(3, id);
            } else {
                func_020bbe14(2, id);
            }
            break;
        case 1:
            func_020bbe14(6, id);
            break;
        case 2:
            func_020bbe14(8, id);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020bbe14(0xC, id);
            break;
    }
    if (arg0->unk_88 == ((Unk1 *) data_0214f464)->unk_07) {
        base         = (Unk2 *) ((s8 *) func_020bc3c4() + 0x88);
        base->unk_6c = 1;
    } else {
        base         = (Unk2 *) ((s8 *) func_020bc3c4() + 0x88);
        base->unk_6c = 0;
    }
}
