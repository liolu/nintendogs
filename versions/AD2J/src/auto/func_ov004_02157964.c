/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x108];
    u16 unk_108;
    u16 unk_10a;
    u8 pad_10c[0x2d0];
    s32 unk_3dc;
    u8 pad_3e0[0x3b4];
    s32 unk_794;
} Unk4;

typedef struct {
    u8 pad_0[0x4c];
    u32 unk_4c;
    u8 pad_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 pad_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 pad_68[0x4];
    u32 unk_6c;
} Unk3;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
    u8 pad_20[0x5a];
    s16 unk_7a;
} Obj;

typedef struct {
    u32 w[3];
} Blk12;

s32 func_020cdcec(s32, void *, s32);
s32 func_0209924c(void *, s32, void *);
void func_01ff832c(s32, void *, void *, s32);
s32 func_02099208(void *, void *);
s32 func_020136c8(void *, s32, s32);
void func_02047bf8(s32, s32, s32);
void func_ov004_02157c28(s32, s32, s32);

static inline s32 cond(void) {
    s32 s;
    u8 *r1;

    s = ((Obj *) data_021554c8)->unk_7a;
    if (s < 0 || ((Unk1 *) data_0214b68c)->unk_20 <= s) {
        r1 = 0;
    } else {
        r1 = *(u8 **) (data_0214b68c + s * 4 + 4);
    }
    if (r1 != 0 && ((Unk2 *) r1)->unk_96 == 9 && ((Unk2 *) r1)->unk_90 == 3) {
        return 1;
    }
    return 0;
}

void func_ov004_02157964(s32 arg0) {
    Blk12 p0;
    Blk12 p1;
    Blk12 p2;
    Blk12 p3;
    s32 n;
    s32 r0;

    p0      = *(Blk12 *) (((Obj *) data_021554c8)->unk_1c + 48);
    p1.w[0] = ((Unk3 *) data_021520d0)->unk_4c;
    p1.w[1] = ((Unk3 *) data_021520d0)->unk_58;
    p1.w[2] = ((Unk3 *) data_021520d0)->unk_64;
    r0      = func_020cdcec(data_0214a670, &p3, arg0 + 0x39c);
    func_0209924c(&p3, arg0 + 0x39c, &p3);
    func_01ff832c(0x7000, &p3, &p0, arg0 + 0x3d8);
    ((Unk4 *) arg0)->unk_3dc = ((Unk4 *) arg0)->unk_3dc + 0x8000;
    r0                       = func_02099208(&p3, &p1);
    if (r0 > 0) {
        ((Unk4 *) arg0)->unk_108 = 0x1000;
    } else {
        ((Unk4 *) arg0)->unk_108 = 0xF000;
    }
    p2.w[0] = ((Unk3 *) data_021520d0)->unk_54;
    p2.w[1] = ((Unk3 *) data_021520d0)->unk_60;
    p2.w[2] = ((Unk3 *) data_021520d0)->unk_6c;
    if (cond()) {
        if (((Unk4 *) arg0)->unk_10a > 100) {
            n = func_020136c8(&p2, arg0 + 0x1a4, arg0 + 0x18c);
            switch (n) {
                case 1:
                    func_02047bf8(arg0, 0, 0x19d);
                    break;
                case 2:
                    func_02047bf8(arg0, 0, 0x19e);
                    break;
                default:
                    func_02047bf8(arg0, 0, 1);
                    break;
            }
        }
    }
    func_ov004_02157c28(arg0, arg0 + 0x39c, 0x2008);
}
