/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02023ea0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1e];
    u8 unk_a7;
    u8 unk_a8[0x2a];
    u8 unk_d2;
    u8 unk_d3[0x21];
    u16 unk_f4;
    s16 unk_f6;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Obj;

typedef struct Slot {
    u16 w0;
    u16 w2;
    u8 unk_04[4];
    u8 b8;
    u8 b9;
    u8 b10;
    u8 b11;
    u8 b12;
    u8 b13;
    u8 b14;
    u8 b15;
    u8 unk_10[24];
    u8 cnt[20];
} Slot;

typedef struct Src {
    u8 unk_00[0x1c];
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
} Src;

extern Src *data_0214d750;
extern u8 *data_0214da84;
extern void func_02094f1c(s32 a, s32 b);
extern u8 *func_02090d94(void);
extern void func_0206cc88(u8 *a, u8 *b, u32 n);

static inline Slot *GetSlot(u8 *p, s16 sel) {
    if (sel < 0 || sel >= 20) {
        return 0;
    }
    return (Slot *) (((Obj *) p)->unk_9e8 + 144 + sel * 60);
}

void func_02023e90(u8 *param_1) {
    u32 w;
    u32 bv;
    u8 *a;
    u8 *b;
    s32 c;
    s16 sel;

    sel = ((Unk1 *) param_1)->unk_f6;
    w   = ((Unk1 *) param_1)->unk_f4;
    bv  = ((Unk1 *) param_1)->unk_a7;
    {
        Slot *pu                       = GetSlot(param_1, sel);
        ((Unk1 *) param_1)->unk_d2       = 1;
        *(u8 *) (param_1 + sel + 0xd3) = 1;
        pu->w2                         = 1;
        pu->w0                         = (u16) w;
        {
            Src *iv = data_0214d750;
            u32 *q1 = (u32 *) ((u8 *) iv + 0x1c);
            u32 *q2 = (u32 *) ((u8 *) iv + 0x2c);
            pu->b13 = iv->f1c;
            pu->b12 = q1[1];
            pu->b11 = q1[2];
            pu->b10 = iv->f2c;
            pu->b9  = q2[1];
            pu->b8  = q2[2];
        }
        pu->b14 = 0;
        pu->b15 = 0;
    }
    func_02094f1c(((Unk1 *) param_1)->unk_88, sel);
    if (w >= 79 && w < 99) {
        c = ((Unk1 *) param_1)->unk_88;
        a = func_02090d94();
        if (*(s8 *) (data_0214da84 + c + 0x19) != 0) {
            b = data_0214da84 + 0x64c8 + c * 0x500 + sel * 0x40;
        } else {
            b = 0;
        }
        func_0206cc88(a, b, 0x40);
    }
    {
        u32 k;
        Slot *pz = GetSlot(param_1, sel);
        if (pz != 0) {
            k = 0;
            do {
                pz->cnt[k] = 0;
                k          = (k + 1) & 0xff;
            } while (k < 20);
        }
    }
    {
        Slot *pt = GetSlot(param_1, sel);
        if (pt != 0) {
            u8 old      = pt->cnt[bv];
            pt->cnt[bv] = old + 1;
        }
    }
}
