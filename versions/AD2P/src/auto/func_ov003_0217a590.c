/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217c4f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    s8 unk_97;
    u8 unk_98[0x64];
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214f384;
extern u32 data_021592a8;
extern void func_ov003_0217b29c(void *p, int a, int b, int c, int d, int e, int f, int g);
extern void func_02025d70(void *p);
extern void func_02026c24(void *p);

static inline void SwapB(u8 *p, u32 v) {
    *(u8 *) (p) = (u8) (v);
}

static inline u32 Lcg(u32 mul) {
    u32 v;
    v                                = *(u32 *) *(u32 *) &data_0214f384 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214f384 = v;
    return (u16) (((u32) (u16) v * mul) >> 16);
}

void func_ov003_0217a590(u8 *p) {
    T3 saved;
    s32 iVar2;
    s8 s;

    saved = *(T3 *) (p + 948);
    iVar2 = 0;
    if (((Obj *) p)->unk_fc >= 60) {
        if (Lcg(30) == 0) {
            iVar2 = 1;
        }
    }
    func_ov003_0217b29c(p, -1, -1, 0, 1, iVar2, 20, 20);
    s = ((Obj *) p)->unk_97;
    if (s == 4) {
        goto L4;
    }
    if (s == 5) {
        goto L5;
    }
    if (Lcg(20) == 0) {
        SwapB(p + 151, 5);
    }
    func_02025d70(p);
    return;
L5:
    if (*(u16 *) (*(u32 *) &data_021592a8 + 132) & 1) {
        ((Obj *) p)->unk_464 = 0;
    } else {
        ((Obj *) p)->unk_464 += 1;
    }
    if (((Obj *) p)->unk_464 > 100) {
        if (Lcg(200) == 0) {
            SwapB(p + 151, 4);
        }
    }
    func_02025d70(p);
    return;
L4:
    if (*(u16 *) (*(u32 *) &data_021592a8 + 132) & 1) {
        u32 sel = Lcg(200);
        if (sel != 0) {
            if (sel == 1) {
                SwapB(p + 151, 5);
            }
            goto R;
        }
        SwapB(p + 151, 0);
    }
R:
    *(T3 *) (p + 948) = saved;
    func_02026c24(p);
}
