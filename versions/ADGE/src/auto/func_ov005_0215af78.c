/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x30];
    u16 unk_12e;
    u8 unk_130[0x288];
    s32 unk_3b8;
} Unk4;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 unk_68[0x4];
    u32 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x5a];
    s16 unk_7a;
} Obj;

typedef struct {
    u32 w[3];
} Blk12;

s32 func_02114658(s32, void *, s32);
s32 func_0206823c(void *, s32, void *);
void func_01ff832c(s32, void *, void *, s32);
s32 func_020681f8(void *, void *);
s32 func_02009dec(void *, s32, s32);
void func_0203e5ac(s32, s32, s32);
void func_ov005_0215b238(s32, s32, s32);
extern u8 *data_0215a064;
extern u8 data_02150e58[];
extern s32 data_0214da80;
extern u8 *data_021555f8;

static inline s32 cond(void) {
    s32 s;
    u8 *r1;

    s = ((Obj *) data_0215a064)->unk_7a;
    if (s < 0 || ((Unk1 *) data_021555f8)->unk_20 <= s) {
        r1 = 0;
    } else {
        r1 = *(u8 **) (data_021555f8 + s * 4 + 4);
    }
    if (r1 != 0 && ((Unk2 *) r1)->unk_96 == 9 && ((Unk2 *) r1)->unk_90 == 3) {
        return 1;
    }
    return 0;
}

void func_ov005_0215af78(s32 arg0) {
    Blk12 p0;
    Blk12 p1;
    Blk12 p2;
    Blk12 p3;
    s32 n;
    s32 r0;

    p0      = *(Blk12 *) (((Obj *) data_0215a064)->unk_1c + 48);
    p1.w[0] = ((Unk3 *) data_02150e58)->unk_4c;
    p1.w[1] = ((Unk3 *) data_02150e58)->unk_58;
    p1.w[2] = ((Unk3 *) data_02150e58)->unk_64;
    r0      = func_02114658(data_0214da80, &p3, arg0 + 0x384);
    func_0206823c(&p3, arg0 + 0x384, &p3);
    func_01ff832c(0x7000, &p3, &p0, arg0 + 0x3b4);
    ((Unk4 *) arg0)->unk_3b8 = ((Unk4 *) arg0)->unk_3b8 + 0x8000;
    r0                    = func_020681f8(&p3, &p1);
    if (r0 > 0) {
        ((Unk4 *) arg0)->unk_12e = 0x1000;
    } else {
        ((Unk4 *) arg0)->unk_12e = 0xF000;
    }
    p2.w[0] = ((Unk3 *) data_02150e58)->unk_54;
    p2.w[1] = ((Unk3 *) data_02150e58)->unk_60;
    p2.w[2] = ((Unk3 *) data_02150e58)->unk_6c;
    if (cond()) {
        if (((Unk4 *) arg0)->unk_fc > 100) {
            n = func_02009dec(&p2, arg0 + 0x1a4, arg0 + 0x18c);
            switch (n) {
                case 1:
                    func_0203e5ac(arg0, 0, 0x19e);
                    break;
                case 2:
                    func_0203e5ac(arg0, 0, 0x19f);
                    break;
                default:
                    func_0203e5ac(arg0, 0, 1);
                    break;
            }
        }
    }
    func_ov005_0215b238(arg0, arg0 + 0x384, 0x2008);
}
