/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02012400 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern u32 data_02156a44;
extern u32 data_0213604c;
extern u32 data_02136058;

extern void func_0202c4b0(u8 *p);
extern s32 func_020318b8(u8 *p, u32 a);
extern s32 func_0203ec38(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern s32 func_0202c720(u8 *p, u32 a, u32 b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_0201bd58(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 bVar2;
    s32 s;
    u8 *P1;
    u32 v;
    u32 v2;
    u32 t;
    u8 *r6;

    func_0202c4b0(param_1);
    iVar3 = func_020318b8(param_1, 7);
    iVar3 = iVar3 >> 9;
    if (iVar3 >= 5) {
        goto C1C8;
    }
    s = *(s16 *) (param_1 + 0x160);
    if (s > 61) {
        goto HI61;
    }
    if (s >= 61) {
        goto B8C;
    }
    if (s > 13) {
        goto M60;
    }
    if (s < 12) {
        goto C1C8;
    }
    switch (s) {
        case 12:
            goto B12C;
        case 13:
            goto B8C;
    }
    goto C1C8;
M60:
    if (s != 60) {
        goto C1C8;
    }
    goto B12C;
HI61:
    if (s > 94) {
        goto HI95;
    }
    if (s != 94) {
        goto C1C8;
    }
    goto B8C;
HI95:
    if (s != 95) {
        goto C1C8;
    }
    goto B12C;
B8C:
    iVar4 = func_0203ec38(param_1, 1);
    if (iVar4 == 0) {
        iVar4 = func_0203ec38(param_1, 13);
        if (iVar4 == 0) {
            goto C1C8;
        }
    }
    goto B4;
B4:
    P1          = *(u8 **) &data_0214a674;
    v           = *(u32 *) P1;
    v2          = v * 0x10dcd + 1;
    *(u32 *) P1 = v2;
    t           = (u16) ((((u16) v2) * 100u) >> 16);
    if ((s32) t >= 100 - iVar3 * 15) {
        goto C1C8;
    }
    {
        u8 *G = (*(u8 **) &data_02156a44);
        func_020bf9a4(G != 0 ? *(u32 *) G : 0, 50, ((u32 *) &data_0213604c)[*(s8 *) (param_1 + 136)]);
    }
    goto C1C8;
B12C:
    iVar4 = func_0203ec38(param_1, 1);
    if (iVar4 == 0) {
        iVar4 = func_0203ec38(param_1, 13);
        if (iVar4 == 0) {
            goto C1C8;
        }
    }
C154:
    P1          = *(u8 **) &data_0214a674;
    v           = *(u32 *) P1;
    v2          = v * 0x10dcd + 1;
    *(u32 *) P1 = v2;
    t           = (u16) ((((u16) v2) * 100u) >> 16);
    if ((s32) t >= 100 - iVar3 * 15) {
        goto C1C8;
    }
    {
        u8 *G = (*(u8 **) &data_02156a44);
        func_020bf9a4(G != 0 ? *(u32 *) G : 0, 50, ((u32 *) &data_02136058)[*(s8 *) (param_1 + 136)]);
    }
C1C8:
    bVar2 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar2 != 0) {
        iVar4 = func_0202c720(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7));
        bVar2 = (iVar4 != 0);
    }
    r6 = func_0203e8b8(param_1);
    if (r6 != 0) {
        func_02047bf8(param_1, 2, 1);
        switch (*(s16 *) (r6 + 0x90)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (param_1 + 0x188) = 8;
                }
                break;
        }
        iVar4 = func_ov002_02192cd8(param_1);
    } else {
        iVar4 = 0;
    }
    if (iVar4 != 0) {
        iVar4 = 1;
        goto END;
    }
    iVar4 = func_02032064(param_1, 2, 0);
    if (iVar4 != 0) {
        iVar4 = 1;
        goto END;
    }
    if (bVar2 != 0) {
        goto ZERO;
    }
    iVar4 = func_020362b0(param_1, 2);
    if (iVar4 != 0) {
        iVar4 = 1;
        goto END;
    }
ZERO:
    iVar4 = 0;
END:
    if (iVar4 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    P1          = *(u8 **) &data_0214a674;
    v           = *(u32 *) P1;
    v2          = v * 0x10dcd + 1;
    *(u32 *) P1 = v2;
    if ((u16) ((((u16) v2) * 100u) >> 16) == 0) {
        func_02047c30(param_1, 109);
    }
}
