/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x8];
    s32 unk_24;
    u8 unk_28[0x8];
    s32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0xc];
    s16 unk_2c;
    u8 unk_2e[0xe];
    s32 unk_3c;
    u8 unk_40[0x4];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    u8 unk_6c[0x40];
    u8 *unk_ac;
} Obj;

s32 func_ov019_0215ad48(s16);
void func_ov019_0215aac8(s32, s32 *);
void func_0206810c(s32 *, s32 *, s32 *);
void func_01ff89d0(s32 *);
s32 func_ov019_0215ab40(s32);
void func_01ff8058(void *, void *, void *);
void func_02068270(void *, void *, void *);

void func_ov019_0215c88c(void *arg0) {
    s32 s[12];
    Obj *obj;
    s32 r4;
    s32 d6;
    Unk1 *p;
    Unk2 *q;

    obj = (Obj *) ((u8 *) arg0);
    r4  = func_ov019_0215ad48(obj->unk_2c);
    if (r4 == 0) {
        return;
    }
    func_ov019_0215aac8(r4, s);
    d6    = s[2] - obj->unk_44;
    s[9]  = s[0] - obj->unk_3c;
    s[10] = 0;
    s[11] = d6;
    s[6]  = 0;
    s[7]  = 0x1000;
    s[8]  = 0;
    func_0206810c(&s[6], &s[9], &s[3]);
    func_01ff89d0(&s[3]);
    func_01ff89d0(&s[9]);
    obj->unk_48 = s[3];
    obj->unk_4c = s[4];
    obj->unk_50 = s[5];
    obj->unk_54 = s[6];
    obj->unk_58 = s[7];
    obj->unk_5c = s[8];
    obj->unk_60 = s[9];
    obj->unk_64 = s[10];
    obj->unk_68 = s[11];
    if (func_ov019_0215ab40(r4) != 0) {
        return;
    }
    p                   = (Unk1 *) (obj->unk_ac);
    p->unk_18 = 0;
    q                   = (Unk2 *) ((u8 *) p + 0x18);
    q->unk_04    = 0x1800;
    q->unk_08    = 0;
    p                   = (Unk1 *) (obj->unk_ac);
    p->unk_24 = -0x600;
    q                   = (Unk2 *) ((u8 *) p + 0x24);
    q->unk_04    = 0x1800;
    q->unk_08    = 0;
    p                   = (Unk1 *) (obj->unk_ac);
    p->unk_30 = 0x600;
    q                   = (Unk2 *) ((u8 *) p + 0x30);
    q->unk_04    = 0x1800;
    q->unk_08    = 0;
    p                   = (Unk1 *) (obj->unk_ac + 0x18);
    func_01ff8058((u8 *) p, (u8 *) obj + 0x48, (u8 *) p);
    p = (Unk1 *) (obj->unk_ac + 0x24);
    func_01ff8058((u8 *) p, (u8 *) obj + 0x48, (u8 *) p);
    p = (Unk1 *) (obj->unk_ac + 0x30);
    func_01ff8058((u8 *) p, (u8 *) obj + 0x48, (u8 *) p);
    p = (Unk1 *) (obj->unk_ac + 0x18);
    func_02068270((u8 *) obj + 0x3C, (u8 *) p, (u8 *) p);
    p = (Unk1 *) (obj->unk_ac + 0x24);
    func_02068270((u8 *) obj + 0x3C, (u8 *) p, (u8 *) p);
    p = (Unk1 *) (obj->unk_ac + 0x30);
    func_02068270((u8 *) obj + 0x3C, (u8 *) p, (u8 *) p);
    obj->unk_1e = 1;
}
