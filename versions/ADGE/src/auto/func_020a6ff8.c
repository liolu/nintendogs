/* compiler: 1.2/base */
/* func_020bd3f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    u16 unk_88;
    u8 unk_8a[0x12];
    u16 unk_9c;
} Unk3;

typedef struct {
    u8 unk_00[0x1a8];
    u16 unk_1a8;
    u8 unk_1aa[0x6];
    u8 *unk_1b0;
} Unk2;

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
    u8 unk_2c[0x17c];
    u16 unk_1a8;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
} Obj;

extern u8 *data_021555f8;
extern void func_020a78ac(u8 *obj, u32 v);

void func_020a6ff8(Unk1 *p, void (*cb)(u8 *, u32)) {
    s32 i7, i6;
    s32 i5;
    u8 *q;
    Unk3 *obj;
    u16 s;
    u32 zero;

    switch (((Obj *) data_021555f8)->unk_22) {
        case 0x45:
            i6 = 7;
            break;
        default:
            i6 = 1;
            break;
    }
    i5 = 0;
    s  = p->unk_1a8;
    if (s != 94) {
        q = (u8 *) p;
        do {
            i5 = (s16) (i5 + 1);
            q += 12;
            s = ((Unk2 *) q)->unk_1a8;
        } while (s != 94);
    }
    i7   = 0;
    zero = 0;
    if (i6 > 0) {
        q = (u8 *) p;
        do {
            obj = (Unk3 *) (((Unk2 *) q)->unk_1b0);
            cb((u8 *) obj, p->unk_28);
            func_020a78ac((u8 *) obj, *(u32 *) ((u8 *) p + (u32) i5 * 12 + 0x1b0));
            obj->unk_9c = zero;
            q += 12;
            obj->unk_88 = ((Obj *) data_021555f8)->unk_20;
            i7                    = (s16) (i7 + 1);
            i5++;
            *(u8 **) (data_021555f8 + ((Obj *) data_021555f8)->unk_20 * 4 + 4) = (u8 *) obj;
            ((Obj *) data_021555f8)->unk_20                                    = ((Obj *) data_021555f8)->unk_20 + 1;
        } while (i7 < i6);
    }
}
