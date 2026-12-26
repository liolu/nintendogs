/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov019_0215d13c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
    u16 unk_1e;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    u8 unk_2e[0x2];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48[0x60];
    u8 *unk_a8;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
} Obj;

extern u32 data_ov019_0215f6b0[];
extern u32 data_ov019_0215f6ac[];
extern u32 data_ov019_0215f6a4[];
extern u32 data_ov019_0215f6a8[];
extern u32 data_ov019_0215f6a0[];
extern void func_ov019_0215ae78(void);
extern u8 *func_020038a8(u8 *, u32);
extern void func_020ca530(u8 *, s32);
extern u8 *func_020caa6c(u8 *, u32, u32);
extern void func_020ca750(u8 *, u32);
extern void func_020ca764(u8 *, u32);
extern void func_020ca73c(u8 *, u32);
extern void func_020ca7ac(u8 *, u32);
extern void func_020ca7a0(u8 *, u32);
extern void func_02066f88(u8 *);
extern void func_020ca4b0(u8 *, void *);

static inline u8 SwapByte(u32 v, u8 *p)
{
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 *func_ov019_0215b1dc(u8 *param_1, u16 param_2)
{
    u8 *puVar2;
    u8 *puVar3;
    u8 *e;
    u8 bVar1;
    s32 iVar4;
    u32 L[12];
    u32 t0;
    u32 t1;
    u32 t2;
    u32 t3;

    puVar2 = func_020038a8(param_1, 0xb0);
    if (puVar2 != 0) {
        t0 = data_ov019_0215f6b0[0];
        t1 = data_ov019_0215f6ac[0];
        t2 = data_ov019_0215f6a4[0];
        t3 = data_ov019_0215f6a8[0];
        L[0] = t0;
        L[1] = t1;
        L[2] = t2;
        L[3] = t1;
        L[4] = t1;
        L[5] = t3;
        L[6] = t3;
        L[7] = t3;
        L[8] = t1;
        L[9] = t1;
        L[10] = t1;
        L[11] = t0;
        func_020ca530(puVar2, 0xff);
        iVar4 = 0;
        do {
            *(u32 *)(puVar2 + iVar4 * 4 + 0x78) = 0;
            puVar3 = func_020caa6c(param_1, 0x88, L[iVar4]);
            *(u8 **)(puVar2 + iVar4 * 4 + 0x78) = puVar3;
            if (*(u8 **)(puVar2 + iVar4 * 4 + 0x78) != 0) {
                func_020ca750(*(u8 **)(puVar2 + iVar4 * 4 + 0x78), 0x5294);
                func_020ca764(*(u8 **)(puVar2 + iVar4 * 4 + 0x78), 0x7fff);
                func_020ca73c(*(u8 **)(puVar2 + iVar4 * 4 + 0x78), 3);
                e = *(u8 **)(puVar2 + iVar4 * 4 + 0x78);
                ((Obj *) e)->unk_20 = ((Obj *) e)->unk_20 | 1;
                e = *(u8 **)(puVar2 + iVar4 * 4 + 0x78);
                bVar1 = ((Obj *) e)->unk_01;
                SwapByte(bVar1 | 1, (u8 *)(e + 1));
            }
            iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
        } while (iVar4 < 12);
        ((Unk1 *) puVar2)->unk_a8 = 0;
        puVar3 = func_020caa6c(param_1, 0x88, data_ov019_0215f6a0[0]);
        ((Unk1 *) puVar2)->unk_a8 = puVar3;
        if (((Unk1 *) puVar2)->unk_a8 != 0) {
            func_020ca7ac(((Unk1 *) puVar2)->unk_a8, 0x14);
            func_020ca7a0(((Unk1 *) puVar2)->unk_a8, (u8)(param_2 + 0x1e));
            *(u16 *)(((Unk1 *) puVar2)->unk_a8 + 0x20) = *(u16 *)(((Unk1 *) puVar2)->unk_a8 + 0x20) | 1;
        }
        ((Unk1 *) puVar2)->unk_1c = param_2;
        ((Unk1 *) puVar2)->unk_1e = 0;
        ((Unk1 *) puVar2)->unk_20 = 0;
        ((Unk1 *) puVar2)->unk_22 = 0;
        ((Unk1 *) puVar2)->unk_24 = 0;
        ((Unk1 *) puVar2)->unk_26 = 0;
        ((Unk1 *) puVar2)->unk_28 = 0xe;
        ((Unk1 *) puVar2)->unk_2a = -1;
        ((Unk1 *) puVar2)->unk_2c = -1;
        ((Unk1 *) puVar2)->unk_3c = 0;
        ((Unk1 *) puVar2)->unk_40 = 0;
        ((Unk1 *) puVar2)->unk_44 = 0;
        ((Unk1 *) puVar2)->unk_30 = 0;
        ((Unk1 *) puVar2)->unk_34 = 0;
        ((Unk1 *) puVar2)->unk_38 = 0;
        func_02066f88(puVar2 + 0x48);
        func_020ca4b0(puVar2, func_ov019_0215ae78);
    }
    return puVar2;
}
