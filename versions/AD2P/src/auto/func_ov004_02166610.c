/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02168570 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb7];
    s8 unk_b7;
    u8 unk_b8[0x38];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x1a2];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x64];
    u32 unk_464;
    u32 unk_468;
    u32 unk_46c;
    u8 unk_470[0x14];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[9];
} Nine;

extern Nine data_ov004_021700c8;
extern s32 func_020f527c(void);
extern void func_020f3c38(u32 a);
extern void func_ov004_02169e54(u8 *p);
extern s32 func_02028130(u8 *p);
extern u32 func_02009444(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, u32 *f, u32 *g, s32 h);
extern s32 func_020f5298(void);
extern void func_02029504(u8 *p);
extern void func_ov004_0215c14c(void);
extern void func_ov004_0215c184(s32 a);
extern void func_ov004_0215c114(void);
extern void func_0200926c(u8 *p, s32 a, s32 b);
extern void func_0203e908(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_02166610(u8 *param_1, s32 param_2) {
    Nine loc;
    s32 i;
    s32 iVar4;
    s32 iVar5;
    u32 *pl;
    s32 bVar3;
    s8 cVar2;

    ((Obj *) param_1)->unk_484 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3f0 = ((Obj *) param_1)->unk_3f0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3fc = ((Obj *) param_1)->unk_3fc - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    bVar3                      = func_020f527c();
    if (bVar3 != 0) {
        func_020f3c38((u32) ((Obj *) param_1)->unk_484);
    }
    func_ov004_02169e54(param_1);
    if (((Obj *) param_1)->unk_fc == 0x1e) {
        loc                        = *(Nine *) &data_ov004_021700c8;
        iVar4                      = func_02028130(param_1);
        iVar5                      = (s16) (u32) ((((s64) iVar4) * 0x133 + 0x800) >> 12);
        pl                         = (u32 *) ((u8 *) loc.w + param_2 * 12);
        ((Obj *) param_1)->unk_464 = func_02009444(param_1, 0x2e, 2, 1, 4, 0, pl, (u32 *) 0, 0);
        ((Obj *) param_1)->unk_468 = func_02009444(param_1, 0x2f, 2, 1, 4, 0, pl, (u32 *) 0, 0);
        i                          = 0;
        do {
            *(s32 *) (*(u8 **) (param_1 + *(s32 *) (param_1 + i * 4 + 0x464) * 4 + 0x8fc) + 0x50) = iVar5;
            i                                                                                     = (s16) (i + 1);
        } while (i < 2);
    }
    if (((Obj *) param_1)->unk_fc == 0x3c && (iVar5 = func_020f5298(), iVar5 != 0) && ((Obj *) param_1)->unk_f0 == 0x4e) {
        func_02029504(param_1);
        cVar2 = ((Obj *) param_1)->unk_b7;
        switch (cVar2) {
            case 1:
                func_ov004_0215c14c();
                break;
            case 2:
                func_ov004_0215c184(1);
                break;
            case 3:
                func_ov004_0215c114();
                break;
        }
        SwapByte(0, (u8 *) (param_1 + 0xb7));
    }
    if ((u32) ((Obj *) param_1)->unk_fc == ((Obj *) param_1)->unk_46c - 0x32) {
        func_0200926c(param_1, 0x2e, 4);
        func_0200926c(param_1, 0x2f, 4);
    }
    if ((u32) ((Obj *) param_1)->unk_fc != ((Obj *) param_1)->unk_46c) {
        return;
    }
    func_0203e908(param_1, (s16) (param_2 + 0x486));
}
