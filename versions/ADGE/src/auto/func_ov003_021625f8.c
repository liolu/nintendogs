/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x14];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    u32 seed;
} R;

u8 *func_0200c488(s32, s32);
s32 func_02028120(void *);
void func_020285d8(void *, void *, void *);
s32 func_02068480(s32, s32);
extern s16 data_02124e68[];
extern R *data_0214da84;
extern u8 data_02150e58;
extern u8 *data_0215a048;
extern u16 *data_0215a04c;
extern u8 *data_0215a064;

void func_ov003_021625f8(Unk2 *arg0) {
    u32 r;
    s32 z, x, d, ang, idx;
    s32 k1, k2, v;
    s16 h, c, s;
    u16 st;
    u8 *o;

    st = *data_0215a04c;
    if (st == 1 || st == 4) {
        o = func_0200c488(0, 0);
        if (o != NULL) {
            *(V3 *) ((u8 *) arg0 + 0x26C) = *(V3 *) (o + 8);
        }
        *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) (((Obj *) data_0215a064)->unk_1c + 0x30);
        r                      = data_0214da84->seed * 0x10DCD + 1;
        h                      = (s16) (u16) (r & 0xFFF);
        data_0214da84->seed    = r;
        v                      = (s32) (((s64) h * 0x6000 + 0x800) >> 12) - 0x3000;
    } else {
        func_020285d8((u8 *) arg0, (u8 *) arg0 + 0x26C, (u8 *) arg0 + 0x3B4);
        r                   = data_0214da84->seed * 0x10DCD + 1;
        h                   = (s16) (u16) (r & 0xFFF);
        data_0214da84->seed = r;
        v                   = (s32) (((s64) h * 0xA000 + 0x800) >> 12) - 0x5000;
    }
    k1 = ((Unk1 *) &data_02150e58)->unk_4c;
    k2 = ((Unk1 *) &data_02150e58)->unk_64;
    arg0->unk_26c += (s32) (((s64) v * k1 + 0x800) >> 12);
    arg0->unk_274 += (s32) (((s64) v * k2 + 0x800) >> 12);
    z = arg0->unk_274;
    x = arg0->unk_26c;
    d = func_02028120((u8 *) arg0);
    d = ((Unk3 *) data_0215a048)->unk_0c - (s32) (((s64) d * 0x14CC + 0x800) >> 12);
    if ((s32) (((s64) x * x + 0x800) >> 12) + (s32) (((s64) z * z + 0x800) >> 12) <= (s32) (((s64) d * d + 0x800) >> 12)) {
        return;
    }
    ang                     = func_02068480(arg0->unk_26c, arg0->unk_274);
    idx                     = (ang >> 4) * 2;
    c                       = *(s16 *) ((u8 *) data_02124e68 + idx * 2);
    arg0->unk_26c = (s32) (((s64) d * c + 0x800) >> 12);
    s                       = *(s16 *) ((u8 *) data_02124e68 + (idx + 1) * 2);
    arg0->unk_274 = (s32) (((s64) d * s + 0x800) >> 12);
}
