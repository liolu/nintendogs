/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0211cc38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
    u8 unk_2a[0x2];
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u16 unk_40;
    u8 unk_42[0x2];
    u32 unk_44;
} Obj;

typedef struct {
    u32 w[3];
} T3;

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u32 *data_0215ec84;
extern u8 *data_0215ec94;

extern void func_0207c960(u32 a, u32 b);
extern u32 func_0207ca88(u32 a, u32 b, u32 *c);
extern void func_ov004_0215f158(void);

void func_020f49f4(u32 *p1, s32 p2) {
    u32 r4;

    r4 = (data_0215ec84 != 0) ? *data_0215ec84 : 0;
    if (((Obj *) data_0215ec94)->unk_2c != 0) {
        func_0207c960(r4, ((Obj *) data_0215ec94)->unk_2c);
        ((Obj *) data_0215ec94)->unk_2c = 0;
    }
    if (((Obj *) data_0215ec94)->unk_30 != 0) {
        func_0207c960(r4, ((Obj *) data_0215ec94)->unk_30);
        ((Obj *) data_0215ec94)->unk_30 = 0;
    }
    if (((Obj *) data_0215ec94)->unk_34 != 0) {
        func_0207c960(r4, ((Obj *) data_0215ec94)->unk_34);
        ((Obj *) data_0215ec94)->unk_34 = 0;
    }
    if (((Obj *) data_0215ec94)->unk_38 != 0) {
        func_0207c960(r4, ((Obj *) data_0215ec94)->unk_38);
        ((Obj *) data_0215ec94)->unk_38 = 0;
    }
    if (((Obj *) data_0215ec94)->unk_3c != 0) {
        func_0207c960(r4, ((Obj *) data_0215ec94)->unk_3c);
        ((Obj *) data_0215ec94)->unk_3c = 0;
    }
    ((Obj *) data_0215ec94)->unk_2c = func_0207ca88(r4, 61, p1);
    if (((Obj *) data_0215ec94)->unk_2c != 0) {
        s32 sv                                                   = (s16) p2;
        *(s32 *) ((u8 *) ((Obj *) data_0215ec94)->unk_2c + 0x54) = sv;
        *(u16 *) ((u8 *) ((Obj *) data_0215ec94)->unk_2c + 0x58) = 0xffff;
        {
            u8 *ob                = data_0215ec94;
            *(T3 *) (ob + 0x1c)   = *(T3 *) p1;
            ((Unk1 *) ob)->unk_20 = 0x19a;
        }
        ((Obj *) data_0215ec94)->unk_28 = (s16) sv;
        {
            u32 zz = 0;
            u8 *ob;
            u8 *pa;
            ((Obj *) data_0215ec94)->unk_40 = 40;
            ob                              = data_0215ec94;
            pa                              = (__typeof__(pa)) ((u32) ob + (66));
            (void) SwapR(zz, (u8 *) pa);
        }
    }
    ((Obj *) data_0215ec94)->unk_44 = 30;
    func_ov004_0215f158();
}
