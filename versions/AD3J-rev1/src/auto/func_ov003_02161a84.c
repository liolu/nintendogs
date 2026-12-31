/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163a0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

extern s32 func_020e2e1c(void);
extern void func_020e17d8(u32 a);
extern void func_ov003_02165bc4(u8 *p);
extern u32 func_020280f8(u8 *p);
extern void func_020e1548(u8 *p, u32 n);
extern s32 func_020e2e38(void);
extern void func_02029204(u8 *p);
extern void func_ov003_02157f0c(void);
extern void func_ov003_02157f44(u32 a);
extern void func_ov003_02157ed4(void);
extern void func_0203e2b8(u8 *p, u32 n);

static inline void ClearByte(u8 *p) {
    u32 z     = 0;
    *(u8 *) p = (u8) z;
}

void func_ov003_02161a84(u8 *param_1) {
    s32 bVar2;
    s32 iVar4;
    s8 cVar1;
    ((Obj *) param_1)->unk_4a8 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_414 = ((Obj *) param_1)->unk_414 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_420 = ((Obj *) param_1)->unk_420 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    bVar2                      = func_020e2e1c();
    if (bVar2 != 0) {
        func_020e17d8((u32) ((Obj *) param_1)->unk_4a8);
    }
    func_ov003_02165bc4(param_1);
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x50 && (bVar2 = func_020e2e1c(), bVar2 != 0)) {
        func_020e1548(param_1 + 0x36c, func_020280f8(param_1));
    }
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x50 && (iVar4 = func_020e2e38(), iVar4 != 0) &&
        ((Obj *) param_1)->unk_f0 == 0x4f) {
        func_02029204(param_1);
        cVar1 = ((Obj *) param_1)->unk_ce;
        switch (cVar1) {
            case 1:
                func_ov003_02157f0c();
                break;
            case 2:
                func_ov003_02157f44(1);
                break;
            case 3:
                func_ov003_02157ed4();
                break;
        }
        ClearByte(param_1 + 0xce);
    }
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) != 0xa0) {
        return;
    }
    func_0203e2b8(param_1, 0x48a);
}
