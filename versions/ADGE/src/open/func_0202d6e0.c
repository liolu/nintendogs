#include "m2c.h"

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
extern u8 *data_0214da84;
s32 func_020a5d54(void);
void func_020a5a1c(s32 a, s32 b);
s32 func_020a5fcc(void);
void func_0202d6e0(Obj *arg0, s32 arg1) {
    Unk2 *base;
    s32 ok;
    s8 type;

    type = arg0->unk_88;
    ok   = 1;
    if (type != func_020a5d54()) {
        if (type != ((Unk1 *) data_0214da84)->unk_07) {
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
            func_020a5a1c(5, type);
            break;
        case 1:
            if (arg0->unk_f2 == 0x1C) {
                func_020a5a1c(0xB, type);
            } else {
                func_020a5a1c(7, type);
            }
            break;
        case 2:
            func_020a5a1c(9, type);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xD, type);
            break;
    }
    if (arg0->unk_88 == ((Unk1 *) data_0214da84)->unk_07) {
        base                   = (Unk2 *) ((s8 *) func_020a5fcc() + 0x88);
        base->unk_6c = 1;
    } else {
        base                   = (Unk2 *) ((s8 *) func_020a5fcc() + 0x88);
        base->unk_6c = 0;
    }
}
