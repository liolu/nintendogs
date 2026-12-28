/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02165f00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern s32 func_020ff9d4(void);
extern void func_020fe390(u32 a);
extern void func_ov004_021680b4(u8 *p);
extern u32 func_02028120(u8 *p);
extern void func_020fe100(u8 *p, u32 n);
extern s32 func_020ff9f0(void);
extern void func_02029248(u8 *p);
extern void func_ov004_0215a3ac(void);
extern void func_ov004_0215a3e4(u32 a);
extern void func_ov004_0215a374(void);
extern void func_0203e5e8(u8 *p, u32 n);

static inline void ClearByte(u8 *p) {
    u32 z     = 0;
    *(u8 *) p = (u8) z;
}

void func_ov004_02163fc0(u8 *param_1) {
    s32 bVar2;
    s32 iVar4;
    s8 cVar1;
    ((Obj *) param_1)->unk_484 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3f0 = ((Obj *) param_1)->unk_3f0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3fc = ((Obj *) param_1)->unk_3fc - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    bVar2                      = func_020ff9d4();
    if (bVar2 != 0) {
        func_020fe390((u32) ((Obj *) param_1)->unk_484);
    }
    func_ov004_021680b4(param_1);
    if (((Obj *) param_1)->unk_fc == 0x50 && (bVar2 = func_020ff9d4(), bVar2 != 0)) {
        func_020fe100(param_1 + 0x354, func_02028120(param_1));
    }
    if (((Obj *) param_1)->unk_fc == 0x50 && (iVar4 = func_020ff9f0(), iVar4 != 0) && ((Obj *) param_1)->unk_f0 == 0x4f) {
        func_02029248(param_1);
        cVar1 = ((Obj *) param_1)->unk_b7;
        switch (cVar1) {
            case 1:
                func_ov004_0215a3ac();
                break;
            case 2:
                func_ov004_0215a3e4(1);
                break;
            case 3:
                func_ov004_0215a374();
                break;
        }
        ClearByte(param_1 + 0xb7);
    }
    if (((Obj *) param_1)->unk_fc != 0xa0) {
        return;
    }
    func_0203e5e8(param_1, 0x48b);
}
