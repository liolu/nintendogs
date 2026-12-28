#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x214];
    s32 unk_230;
    u8 unk_234[0x8];
    s32 unk_23c;
} Obj;
void func_021045fc(s32, s32);

void func_0210a2f0(Obj *arg0) {
    Unk2 *p = (Unk2 *) ((s32 *) ((s32) arg0 + 0x1C48));
    s32 state;

    if (arg0->unk_18 == 0) {
        return;
    }
    if (arg0->unk_230 == 0 && (s32) M2C_FIELD(((Unk1 *) data_02159424)->unk_04, s16 *, 2) <= 0) {
        state = p->unk_0c;
        if (state == 0xE) {
            return;
        }
        if (state == 0xF) {
            return;
        }
        func_021045fc((s32) arg0, 0xE);
        return;
    }
    state = p->unk_0c;
    switch (state) {
        case 9:
            if (M2C_FIELD(((Unk1 *) data_02159424)->unk_04, u16 *, 2) != 0) {
                p->unk_0c = 0xD;
                return;
            }
            if (arg0->unk_23c != 0) {
                return;
            }
            arg0->unk_23c = 1;
            func_021045fc((s32) arg0, 0xC);
            return;
        case 0xD:
            if (M2C_FIELD(((Unk1 *) data_02159424)->unk_04, u16 *, 2) != 0) {
                return;
            }
            func_021045fc((s32) arg0, 0xE);
            return;
        case 0xC:
            func_021045fc((s32) arg0, 0xE);
            return;
        case 0xA:
            func_021045fc((s32) arg0, 0xB);
            return;
        case 0xB:
            p->unk_0c     = 0;
            arg0->unk_230 = 0;
            return;
        default:
            p->unk_0c = 0;
        case 0xE:
            return;
    }
}
