/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x11a];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x344];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x64];
    u16 unk_84;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

extern void *data_0214da80;
extern u8 *data_0215a064;
extern s32 *data_0214da84;

void func_02114690(void *, void *);
s32 func_02028120(void *);
void func_01ff832c(s32, void *, void *, void *);
void func_ov005_0215e51c(void *, s32);

void func_ov005_0215dd40(Unk1 *arg0) {
    u8 *q;
    s32 seed;
    u32 t;
    s32 v;

    func_02114690(data_0214da80, (u8 *) arg0 + 0x3b4);
    if ((((Obj *) data_0215a064)->unk_84 & 1) == 0) {
        arg0->unk_11a = arg0->unk_11a + 1;
    } else {
        arg0->unk_11a = 0;
    }
    arg0->unk_11c = 1;
    arg0->unk_11e = 0;
    arg0->unk_488 = arg0->unk_488 + 1;
    seed                    = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84          = seed;
    t                       = (u16) (((u32) (u16) seed * 0x12c) >> 16);
    if (t == 0) {
        arg0->unk_464 = 1 - arg0->unk_464;
    }
    if (arg0->unk_464 == 0) {
        v = func_02028120((u8 *) arg0);
        func_01ff832c(v << 2, (u8 *) arg0 + 0x1a4, (u8 *) arg0 + 0x2a0, (u8 *) arg0 + 0x3b4);
    } else {
        q                       = ((Obj *) data_0215a064)->unk_1c;
        *(T12 *) ((u8 *) arg0 + 0x3b4) = *(T12 *) (q + 0x30);
    }
    func_ov005_0215e51c((u8 *) arg0, 3);
}
