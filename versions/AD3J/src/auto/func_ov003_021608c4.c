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

extern s32 func_0211cc4c(void);
extern void func_0211b608(u32 a);
extern void func_ov003_02164a04(u8 *p);
extern u32 func_02031a70(u8 *p);
extern void func_0211b378(u8 *p, u32 n);
extern s32 func_0211cc68(void);
extern void func_02032b7c(u8 *p);
extern void func_ov003_02156d4c(void);
extern void func_ov003_02156d84(u32 a);
extern void func_ov003_02156d14(void);
extern void func_02047c30(u8 *p, u32 n);

static inline void ClearByte(u8 *p) {
    u32 z     = 0;
    *(u8 *) p = (u8) z;
}

void func_ov003_021608c4(u8 *param_1) {
    s32 bVar2;
    s32 iVar4;
    s8 cVar1;
    ((Obj *) param_1)->unk_4a8 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_414 = ((Obj *) param_1)->unk_414 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_420 = ((Obj *) param_1)->unk_420 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    bVar2                      = func_0211cc4c();
    if (bVar2 != 0) {
        func_0211b608((u32) ((Obj *) param_1)->unk_4a8);
    }
    func_ov003_02164a04(param_1);
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x50 && (bVar2 = func_0211cc4c(), bVar2 != 0)) {
        func_0211b378(param_1 + 0x36c, func_02031a70(param_1));
    }
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) == 0x50 && (iVar4 = func_0211cc68(), iVar4 != 0) &&
        ((Obj *) param_1)->unk_f0 == 0x4f) {
        func_02032b7c(param_1);
        cVar1 = ((Obj *) param_1)->unk_ce;
        switch (cVar1) {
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
        ClearByte(param_1 + 0xce);
    }
    if ((*(u16 *) ((u8 *) (param_1) + 0x10a)) != 0xa0) {
        return;
    }
    func_02047c30(param_1, 0x48a);
}
