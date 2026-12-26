#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk2;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x8];
    u16 unk_1a;
    u32 unk_1c;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u8 unk_2a[0x2];
    u32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    s16 unk_34;
    u16 unk_36;
    u16 unk_38;
    u8 unk_3a[0x2];
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    s16 unk_58;
    u8 unk_5a[0xa2];
    u16 unk_fc;
    u8 unk_fe[0x2];
    u32 unk_100;
    u32 unk_104;
    u32 unk_108;
    u32 unk_10c;
} Obj;
void func_02070efc(void *arg0);
extern u8 data_02154330[];
extern u8 data_0215433c[];
extern u8 data_02154350[];
extern u8 data_02154354[];
extern u8 data_02154358[];
void func_0208e408(void) {
    u8 *p = data_02154350;
    Unk1 *q = (Unk1 *) (data_02154330);
    Unk2 *r = (Unk2 *) (data_0215433c);
    s16 i;

    func_02070efc(p);
    func_02070efc(data_02154354);
    func_02070efc(data_02154358);
    func_02070efc((u8 *) r);

    ((Obj *) p)->unk_0c  = 0x7F;
    ((Obj *) p)->unk_1a = 0;
    ((Obj *) p)->unk_1c = 0;
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        *(s16 *) (p + 0x12 + i * 2) = -1;
    }
    ((Obj *) p)->unk_0e   = 0x64;
    ((Obj *) p)->unk_10  = 0x64;
    ((Obj *) p)->unk_10c = 0;
    ((Obj *) p)->unk_20  = 0;
    ((Obj *) p)->unk_22  = 0x7F;
    ((Obj *) p)->unk_24  = 0x64;
    ((Obj *) p)->unk_26  = 0;
    ((Obj *) p)->unk_28  = 0;
    ((Obj *) p)->unk_2c  = 0;
    ((Obj *) p)->unk_30  = 0;
    ((Obj *) p)->unk_32  = 0;
    ((Obj *) p)->unk_40  = 0;
    ((Obj *) p)->unk_3c  = -1;
    ((Obj *) p)->unk_34  = -1;
    ((Obj *) p)->unk_44  = 0;
    ((Obj *) p)->unk_48  = 0;
    ((Obj *) p)->unk_4c  = 0;
    ((Obj *) p)->unk_50  = 0;
    ((Obj *) p)->unk_54  = 0;
    ((Obj *) p)->unk_38  = 0;
    ((Obj *) p)->unk_36  = 0;
    ((Obj *) p)->unk_58  = -1;
    ((Obj *) p)->unk_108 = 0;
    ((Obj *) p)->unk_fc  = 0;
    for (i = 0; i < 16; i = (s16) (i + 1)) {
        *(u32 *) (p + 0x5C + i * 4) = 0x7F000;
        *(u16 *) (p + 0xDC + i * 2) = 0;
        *(u32 *) (p + 0x9C + i * 4) = 0x1000;
    }
    ((Obj *) p)->unk_100 = 0;
    ((Obj *) p)->unk_104 = 0;
    q->unk_00     = 0;
    q->unk_04     = 0;
    q->unk_08     = -1;
    r->unk_04     = 4;
    r->unk_08     = 0x3C;
    r->unk_0c   = 0;
    r->unk_10  = 0;
}
