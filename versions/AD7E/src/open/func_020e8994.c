/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Unk4;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 pad_0[0x4860];
    s32 unk_4860;
    s32 unk_4864;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x2c];
    u16 unk_30;
    u16 unk_32;
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    s16 unk_02;
} Obj;
void func_020e9f20();
void func_020ea7c0();
void func_020ef63c();
void func_020e8c4c();
void func_020e95e0();
void func_020e911c();
void func_020e8994(Unk1 *arg0) {
    s8 *e;
    s32 i;
    u32 v0;
    u32 v1;
    u16 v2;
    Unk4 *q;
    u8 *d;

    if (M2C_FIELD(arg0, s32 *, 0x8B0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
        func_020ea7c0(arg0, M2C_FIELD(arg0, s32 *, 0x8B4), M2C_FIELD(arg0, s32 *, 0x8B8));
    }
    e = (s8 *) (s32) arg0 + 0x38;
    for (i = 0; i < 10; i++) {
        if (((Obj *) e)->unk_02 > 0) {
            ((Obj *) e)->unk_02 -= 1;
            if (((Obj *) e)->unk_02 == 0) {
                func_020e9f20((s32) arg0, *(s16 *) e, 0);
            }
        }
        e += 4;
    }
    func_020ef63c(2, 0xE, M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x8a) < 0x1E);
    M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x8a) = M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x8a) + 1;
    if (M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x8a) >= 0x3C) {
        M2C_FIELD((u8 *) (s32) arg0 + 0x800, u16 *, 0x8a) = 0;
    }
    if (arg0->unk_30 != 0) {
        arg0->unk_30 -= 1;
        return;
    }
    if (((Unk2 *) data_0215b8b4)->unk_4864 == 0) {
        return;
    }
    if (arg0->unk_00 != 1) {
        return;
    }
    q  = (Unk4 *) ((u8 *) (s32) arg0 + 0x1C5C);
    d  = data_0214f728;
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
            func_020e8c4c((s32) arg0, v0, v1);
            break;
        case 3:
        case 4:
            func_020e95e0((s32) arg0, v0, v1);
            break;
        case 5:
        case 6:
        case 7:
            func_020e911c((s32) arg0, v0, v1);
            break;
    }
}
