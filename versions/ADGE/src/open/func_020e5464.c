#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x2e];
    u16 unk_32;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;
extern u8 *data_02159e70;
extern u8 data_0214d624[];
void func_020e64cc();
void func_020eb9fc();
void func_020e55ec();
void func_020e5d94();
void func_020e5a3c();
void func_020e5464(Unk1 *arg0) {
    s8 *e;
    s32 i;
    u32 v0;
    u32 v1;
    u16 v2;
    Unk4 *q;
    u8 *d;

    e = (s8 *) (s32) arg0 + 0x38;
    for (i = 0; i < 10; i++) {
        if (((Obj *) e)->unk_02 > 0) {
            ((Obj *) e)->unk_02 -= 1;
            if (((Obj *) e)->unk_02 == 0) {
                func_020e64cc((s32) arg0, *(s16 *) e, 0);
            }
        }
        e += 4;
    }
    func_020eb9fc(2, 0xE, M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x86) < 0x1E);
    M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x86) = M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x86) + 1;
    if (M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x86) >= 0x3C) {
        M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x86) = 0;
    }
    if (arg0->unk_32 != 0) {
        arg0->unk_32 -= 1;
        return;
    }
    if (((Unk2 *) data_02159e70)->unk_4860 == 0) {
        return;
    }
    if (arg0->unk_00 != 1) {
        return;
    }
    q  = (Unk4 *) ((u8 *) (s32) arg0 + 0x1C5C);
    d  = data_0214d624;
    v2 = ((Unk3 *) d)->unk_02;
    v0 = d[0];
    v1 = d[1];
    if ((v2 & 2) == 0) {
        return;
    }
    switch (q->unk_00) {
        case 0:
        case 1:
        case 2:
            func_020e55ec((s32) arg0, v0, v1);
            break;
        case 3:
        case 4:
            func_020e5d94((s32) arg0, v0, v1);
            break;
        case 5:
        case 6:
        case 7:
            func_020e5a3c((s32) arg0, v0, v1);
            break;
    }
}
