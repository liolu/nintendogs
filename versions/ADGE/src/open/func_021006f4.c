#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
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
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern u8 data_02150e58[];
extern void *data_0215a064;

s32 func_02044980(s16 arg0);
void func_01ff832c(s32 arg0, Vec *arg1, Vec *arg2, Vec *arg3);
void func_02100a4c(void *arg0, void *arg1);
u16 func_02068480(s32 arg0, s32 arg1);
void func_02100bf4(void *arg0);
void func_020afc24(void *arg0);

void func_021006f4(Obj *arg0) {
    Vec buf0;
    Vec buf1;
    Vec buf2;
    Vec buf3;
    s32 state;
    s32 a;
    s32 b;
    u32 diff;
    u16 angle;
    Unk4 *p214;
    Unk3 *q;

    state = func_02044980(arg0->unk_9c);
    p214  = (Unk4 *) (arg0->unk_214);
    func_02044980(arg0->unk_9c);

    buf0   = *(Vec *) (((Unk1 *) data_0215a064)->unk_1c + 0x48);
    buf1.x = ((Unk2 *) data_02150e58)->unk_4c;
    buf1.y = ((Unk2 *) data_02150e58)->unk_58;
    buf1.z = ((Unk2 *) data_02150e58)->unk_64;
    buf2.x = ((Unk2 *) data_02150e58)->unk_50;
    buf2.y = ((Unk2 *) data_02150e58)->unk_5c;
    buf2.z = ((Unk2 *) data_02150e58)->unk_68;
    buf3   = *(Vec *) (((Unk1 *) data_0215a064)->unk_1c + 0x30);

    func_01ff832c(0x4000, &buf0, &buf3, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_01ff832c(-0x171, &buf1, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC), (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_01ff832c(0x28F, &buf2, (Vec *) ((u8 *) (u8 *) arg0 + 0xBC), (Vec *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_02100a4c(arg0, (u8 *) (u8 *) arg0 + 0xC8);

    if (state == 0) {
        return;
    }
    if (((Unk1 *) data_0215a064)->unk_84 & 1) {
        func_02044980(arg0->unk_9c);
        q = (Unk3 *) (arg0->unk_214);
        a = ((Unk1 *) data_0215a064)->unk_86;
        b = ((Unk1 *) data_0215a064)->unk_88;
        if (((a > 0) ? a : -a) < 2 && ((b > 0) ? b : -b) < 2) {
            angle = q->unk_08;
        } else {
            angle = func_02068480(b, a);
        }
        diff = (u16) (angle - p214->unk_08);
        if (diff > 0x8000) {
            if (diff < 0xE000) {
                diff = 0xE000;
            }
            p214->unk_00 += 0x10000 - diff;
            if (p214->unk_00 >= 0x100000) {
                p214->unk_00 -= 0x100000;
            }
            func_02100bf4(arg0);
        } else {
            if (diff > 0x2000) {
                diff = 0x2000;
            }
            p214->unk_00 -= diff;
            if (p214->unk_00 < 0) {
                p214->unk_00 += 0x100000;
            }
            func_02100bf4(arg0);
        }
        p214->unk_08 = angle;
    } else {
        func_020afc24(arg0);
    }
}
