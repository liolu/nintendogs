/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021756cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x144];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;
extern u8 data_0214a674[];
extern void func_ov002_02174474(u8 *p);
extern s32 func_02031a64(u8 *p);
extern void func_0202e838(u8 *p, s32 a, s32 b);
extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_ov002_0217466c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

void func_ov002_02172570(Obj *param_1) {
    s32 bVar1;
    s32 iVar2;
    u32 uVar3;
    u32 *pc;
    s32 iVar4;

    bVar1 = 0;
    func_ov002_02174474((u8 *) param_1);
    switch (param_1->unk_150) {
        case 0x167:
            uVar3 = (u32) func_02031a64((u8 *) param_1);
            func_0202e838((u8 *) param_1, 1, (s32) (((s64) (s32) uVar3 * 491 + 0x800) >> 12));
            break;
        case 360:
            uVar3 = (u32) func_02031a64((u8 *) param_1);
            func_0202e838((u8 *) param_1, 1, -(s32) (((s64) (s32) uVar3 * 491 + 0x800) >> 12));
            break;
    }
    iVar2 = func_0203eb18((u8 *) param_1);
    if (iVar2 != 0) {
        u16 sw;
        bVar1 = 1;
        pc    = *(u32 **) data_0214a674;
        uVar3 = *pc * 0x10dcd + 1;
        sw    = (((u32) (u16) uVar3) * 3u) >> 16;
        *pc   = uVar3;
        switch (sw) {
            case 0:
                goto c0;
            case 1:
                goto c1;
            case 2:
                goto c2;
        }
        goto after;
    c0:
        func_02047bf8((u8 *) param_1, 0, 0x167);
        goto after;
    c1:
        func_02047bf8((u8 *) param_1, 0, 360);
        goto after;
    c2:
        func_02047bf8((u8 *) param_1, 0, 356);
    after:;
    }
    iVar2 = 0;
    if (*(u16 *) ((u8 *) param_1 + 0x10a) > 60 && bVar1 != 0) {
        pc    = *(u32 **) data_0214a674;
        iVar4 = (s32) (*pc * 0x10dcd + 1);
        *pc   = (u32) iVar4;
        if ((u16) (((u32) iVar4 << 16) >> 31) == 0) {
            iVar2 = 1;
        }
    }
    func_ov002_0217466c((u8 *) param_1, 0, 0x1ff, 1, 1, 1, 1, iVar2, 0x30, 0, 3, 0);
}
