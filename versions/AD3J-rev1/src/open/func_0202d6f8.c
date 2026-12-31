/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 pad_0[0xc];
    s8 unk_0c;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
} Obj;

s32 func_021060cc(void);
void func_02105dbc(s32 a, s32 b);
s32 func_02106344(void);

void func_0202d6f8(Obj *arg0, s32 arg1) {
    Unk2 *base;
    s32 ok;
    s8 id;

    id = arg0->unk_88;
    ok = 1;
    if (id != func_021060cc()) {
        if (id != ((Unk1 *) data_0214b484)->unk_0c) {
            ok = 0;
        }
    }
    if (!ok) {
        return;
    }
    switch (arg1) {
        default:
            if (id == ((Unk1 *) data_0214b484)->unk_0c) {
                func_02105dbc(3, id);
            } else {
                func_02105dbc(2, id);
            }
            break;
        case 1:
            func_02105dbc(6, id);
            break;
        case 2:
            func_02105dbc(8, id);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_02105dbc(0xa, id);
            break;
    }
    if (arg0->unk_88 == ((Unk1 *) data_0214b484)->unk_0c) {
        base         = (Unk2 *) ((s8 *) func_02106344() + 0x88);
        base->unk_6c = 1;
    } else {
        base         = (Unk2 *) ((s8 *) func_02106344() + 0x88);
        base->unk_6c = 0;
    }
}
