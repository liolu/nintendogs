#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    u8 unk_54[0x4];
    s32 unk_58;
    s32 unk_5c;
    u8 unk_60[0x4];
    s32 unk_64;
    s32 unk_68;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x64];
    u16 unk_84;
    s16 unk_86;
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Vec;

extern void *data_02153720;
extern s32 data_02150330[];

s32 func_02044644(s16);
void func_01ff832c(s32, const Vec *, const Vec *, Vec *);
void func_020dca1c(void *, void *);
s32 func_0210fdc8(void *);
u16 func_02069878(s32, s32);

void func_020dc8b0(Obj *arg0) {
    Vec buf0;
    Vec buf1;
    Vec buf2;
    Vec buf3;
    s32 state;
    s32 a;
    s32 b;
    u16 angle;
    Unk4 *p214;
    Unk3 *q;

    state = func_02044644(arg0->unk_9c);
    p214  = (Unk4 *) (arg0->unk_214);
    func_02044644(arg0->unk_9c);

    buf0        = *(Vec *) (((Unk1 *) data_02153720)->unk_1c + 0x48);
    buf1.unk_00 = ((Unk2 *) data_02150330)->unk_4c;
    buf1.unk_04 = ((Unk2 *) data_02150330)->unk_58;
    buf1.unk_08 = ((Unk2 *) data_02150330)->unk_64;
    buf2.unk_00 = ((Unk2 *) data_02150330)->unk_50;
    buf2.unk_04 = ((Unk2 *) data_02150330)->unk_5c;
    buf2.unk_08 = ((Unk2 *) data_02150330)->unk_68;
    buf3        = *(Vec *) (((Unk1 *) data_02153720)->unk_1c + 0x30);

    func_01ff832c(0x4000, &buf0, &buf3, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_01ff832c(-0x171, &buf1, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC), (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_01ff832c(0x28F, &buf2, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC), (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_020dca1c(arg0, (u8 *) (u8 *) arg0 + 0xC8);

    if (state == 0) {
        return;
    }
    if (((Unk1 *) data_02153720)->unk_84 & 2) {
        func_0210fdc8(arg0);
        func_02044644(arg0->unk_9c);
        q = (Unk3 *) (arg0->unk_214);
        a = ((Unk1 *) data_02153720)->unk_86;
        b = ((Unk1 *) data_02153720)->unk_88;
        if (((a > 0) ? a : -a) < 2 && ((b > 0) ? b : -b) < 2) {
            angle = q->unk_08;
        } else {
            angle = func_02069878(b, a);
        }
        p214->unk_08 = angle;
    }
}
