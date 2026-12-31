/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021667b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xc2];
    s8 unk_ce;
    u8 pad_cf[0x21];
    s16 unk_f0;
    u8 pad_f2[0x1ae];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x48];
    u32 unk_46c;
    u8 pad_470[0x18];
    u32 unk_488;
    u32 unk_48c;
    u8 pad_490[0x18];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

typedef struct {
    u32 w[9];
} Nine;

extern Nine data_ov003_0216ab98;
extern s32 func_0211cc4c(void);
extern void func_0211b608(u32 a);
extern void func_ov003_02164a04(u8 *p);
extern s32 func_02031a70(u8 *p);
extern u32 func_02012d40(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, u32 *f, u32 *g, s32 h);
extern s32 func_0211cc68(void);
extern void func_02032b7c(u8 *p);
extern void func_ov003_02156d4c(void);
extern void func_ov003_02156d84(s32 a);
extern void func_ov003_02156d14(void);
extern void func_02012b70(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02161180(u8 *param_1, s32 param_2) {
    Nine loc;
    s32 i;
    s32 iVar4;
    s32 iVar5;
    u32 *pl;
    s32 bVar3;
    s8 cVar2;

    ((Obj *) param_1)->unk_4a8 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_414 = ((Obj *) param_1)->unk_414 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_420 = ((Obj *) param_1)->unk_420 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    bVar3                      = func_0211cc4c();
    if (bVar3 != 0) {
        func_0211b608((u32) ((Obj *) param_1)->unk_4a8);
    }
    func_ov003_02164a04(param_1);
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x1e) {
        loc                        = *(Nine *) &data_ov003_0216ab98;
        iVar4                      = func_02031a70(param_1);
        iVar5                      = (s16) (u32) ((((s64) iVar4) * 0x133 + 0x800) >> 12);
        pl                         = (u32 *) ((u8 *) loc.w + param_2 * 12);
        ((Obj *) param_1)->unk_488 = func_02012d40(param_1, 0x2e, 2, 1, 4, 0, pl, (u32 *) 0, 0);
        ((Obj *) param_1)->unk_48c = func_02012d40(param_1, 0x2f, 2, 1, 4, 0, pl, (u32 *) 0, 0);
        i                          = 0;
        do {
            *(s32 *) (*(u8 **) (param_1 + *(s32 *) (param_1 + i * 4 + 0x488) * 4 + 0x914) + 0x50) = iVar5;
            i                                                                                     = (s16) (i + 1);
        } while (i < 2);
    }
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x3c && (iVar5 = func_0211cc68(), iVar5 != 0) &&
        ((Obj *) param_1)->unk_f0 == 0x4e) {
        func_02032b7c(param_1);
        cVar2 = ((Obj *) param_1)->unk_ce;
        switch (cVar2) {
            case 1:
                func_ov003_02156d4c();
                break;
            case 2:
                func_ov003_02156d84(1);
                break;
            case 3:
                func_ov003_02156d14();
                break;
        }
        SwapByte(0, (u8 *) (param_1 + 0xce));
    }
    if ((u32) (*(u16 *) ((u8 *) (param_1) + 0x10a)) == 250) {
        func_02012b70(param_1, 0x2e, 4);
        func_02012b70(param_1, 0x2f, 4);
    }
    if ((u32) (*(u16 *) ((u8 *) (param_1) + 0x10a)) != 300) {
        return;
    }
    func_02047c30(param_1, (s16) (param_2 + 0x485));
}
