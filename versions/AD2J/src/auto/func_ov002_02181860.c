/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021849d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x144];
    s16 unk_150;
    u8 pad_152[0x2];
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s16 unk_88;
} Obj;

extern s32 func_ov002_02181d2c(u8 *p, int a, s32 b);
extern void func_02047bf8(u8 *p, int a, s32 b);
extern s32 func_0202cf88(u8 *p, int a, int b);
extern s32 func_0203eb18(u8 *p);
extern s32 func_02047c30(u8 *p, int a);

/* swpb cannot be written in C; this helper swaps the byte at p with v and returns the old byte */
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02181860(u8 *param_1, s32 param_2) {
    s32 iVar2;
    u32 uVar3;

    iVar2 = func_ov002_02181d2c(param_1, 3, param_2);
    if (iVar2 != 0) {
        if (((Obj *) data_021554c8)->unk_88 < 10) {
            func_02047bf8(param_1, 0, (s16) (param_2 + 0x1b7));
            if ((*(u16 *) (param_1 + 0x10a)) <= 30) {
                return;
            }
            if (param_2 == 0) {
                func_0202cf88(param_1, 0xb, 1);
                return;
            }
            func_0202cf88(param_1, 0xb, 2);
            return;
        }
        func_02047bf8(param_1, 0, (s16) (param_2 + 0x1bd));
        if ((*(u16 *) (param_1 + 0x10a)) <= 30) {
            return;
        }
        if (param_2 == 0) {
            func_0202cf88(param_1, 0xb, 3);
            return;
        }
        func_0202cf88(param_1, 0xb, 4);
        return;
    }
    switch (((Unk1 *) param_1)->unk_150) {
        case 0x1b7:
            func_02047bf8(param_1, 0, 0x1b9);
            SwapByte(0, (u8 *) (param_1 + 0xaa));
            return;
        case 0x1b8:
            func_02047bf8(param_1, 0, 0x1ba);
            SwapByte(0, (u8 *) (param_1 + 0xab));
            return;
        case 0x1bd:
            func_02047bf8(param_1, 0, 0x1bf);
            SwapByte(0, (u8 *) (param_1 + 0xaa));
            return;
        case 0x1be:
            func_02047bf8(param_1, 0, 0x1c0);
            SwapByte(0, (u8 *) (param_1 + 0xab));
            return;
        default:
            break;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    uVar3 = func_02047c30(param_1, 0xef);
}
