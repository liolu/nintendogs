/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217a730 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xa4];
    s8 unk_b0;
    u8 pad_b1[0x3d7];
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214a674;
extern u32 data_021554c8;
extern void func_ov002_02175f28(void *p, int a, int b, int c, int d, int e, int f, int g);
extern void func_0202f690(void *p);
extern void func_02030544(void *p);

static inline void SwapB(u8 *p, u32 v) {
    *(u8 *) (p) = (u8) (v);
}

static inline u32 Lcg(u32 mul) {
    u32 v;
    v                                = *(u32 *) *(u32 *) &data_0214a674 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214a674 = v;
    return (u16) (((u32) (u16) v * mul) >> 16);
}

void func_ov002_021751ec(u8 *p) {
    T3 saved;
    s32 iVar2;
    s8 s;

    saved = *(T3 *) (p + 0x3d8);
    iVar2 = 0;
    if (*(u16 *) ((u8 *) p + 0x10a) >= 60) {
        if (Lcg(30) == 0) {
            iVar2 = 1;
        }
    }
    func_ov002_02175f28(p, -1, -1, 0, 1, iVar2, 20, 20);
    s = ((Obj *) p)->unk_b0;
    if (s == 4) {
        goto L4;
    }
    if (s == 5) {
        goto L5;
    }
    if (Lcg(20) == 0) {
        SwapB(p + 0xb0, 5);
    }
    func_0202f690(p);
    return;
L5:
    if (*(u16 *) (*(u32 *) &data_021554c8 + 132) & 1) {
        ((Obj *) p)->unk_488 = 0;
    } else {
        ((Obj *) p)->unk_488 += 1;
    }
    if (((Obj *) p)->unk_488 > 100) {
        if (Lcg(200) == 0) {
            SwapB(p + 0xb0, 4);
        }
    }
    func_0202f690(p);
    return;
L4:
    if (*(u16 *) (*(u32 *) &data_021554c8 + 132) & 1) {
        u32 sel = Lcg(200);
        if (sel != 0) {
            if (sel == 1) {
                SwapB(p + 0xb0, 5);
            }
            goto R;
        }
        SwapB(p + 0xb0, 0);
    }
R:
    *(T3 *) (p + 0x3d8) = saved;
    func_02030544(p);
}
