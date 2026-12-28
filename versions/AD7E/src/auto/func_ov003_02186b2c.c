/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188a8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Obj;

extern s32 func_ov003_02186fc8(u8 *p, int a, s32 b);
extern void func_0203e93c(u8 *p, int a, s32 b);
extern s32 func_020236c4(u8 *p, int a, int b);
extern s32 func_020356ec(u8 *p);
extern s32 func_0203e978(u8 *p, int a);

/* swpb cannot be written in C; this helper swaps the byte at p with v and returns the old byte */
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02186b2c(u8 *param_1, s32 param_2) {
    s32 iVar2;
    u32 uVar3;

    iVar2 = func_ov003_02186fc8(param_1, 3, param_2);
    if (iVar2 != 0) {
        if (((Obj *) data_0215b894)->unk_88 < 10) {
            func_0203e93c(param_1, 0, (s16) (param_2 + 0x1b8));
            if (((Unk1 *) param_1)->unk_fc <= 30) {
                ((Unk1 *) param_1)->unk_fc;
                return;
            }
            if (param_2 == 0) {
                func_020236c4(param_1, 0xb, 1);
                return;
            }
            func_020236c4(param_1, 0xb, 2);
            return;
        }
        func_0203e93c(param_1, 0, (s16) (param_2 + 0x1be));
        if (((Unk1 *) param_1)->unk_fc <= 30) {
            ((Unk1 *) param_1)->unk_fc;
            return;
        }
        if (param_2 == 0) {
            func_020236c4(param_1, 0xb, 3);
            return;
        }
        func_020236c4(param_1, 0xb, 4);
        return;
    }
    switch (((Unk1 *) param_1)->unk_152) {
        case 0x1b8:
            func_0203e93c(param_1, 0, 0x1ba);
            SwapByte(0, (u8 *) (param_1 + 0x91));
            return;
        case 0x1b9:
            func_0203e93c(param_1, 0, 0x1bb);
            SwapByte(0, (u8 *) (param_1 + 0x92));
            return;
        case 0x1be:
            func_0203e93c(param_1, 0, 0x1c0);
            SwapByte(0, (u8 *) (param_1 + 0x91));
            return;
        case 0x1bf:
            func_0203e93c(param_1, 0, 0x1c1);
            SwapByte(0, (u8 *) (param_1 + 0x92));
            return;
        default:
            break;
    }
    iVar2 = func_020356ec(param_1);
    if (iVar2 == 0) {
        return;
    }
    uVar3 = func_0203e978(param_1, 0xef);
}
