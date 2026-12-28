/* compiler: 1.2/base */
/* func_020eb780 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0212db74[];

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x174];
    s16 unk_174;
} Obj;

extern void func_020c4eb4(u8 *a, s32 b);
extern void func_020c4d84(s32 a);
extern void func_0207e76c(s32 a, u8 *b);
extern void func_0207e3b0(s32 a, s32 b);
extern void func_0207e40c(s32 a, s32 b);

s32 func_020d9494(s32 param_1) {
    Unk1 *iVar5;
    s32 off;
    Unk2 *iVar2;
    void (*cb)(s32, s32, s32);
    s32 t;
    s32 v;

    if (((Obj *) data_02154ca0)->unk_174 != param_1) {
        *(u32 *) (data_02154ca0 + param_1 * 4 + 0x178) = 0;
        iVar2                                          = (Unk2 *) data_02154ca0;
        off                                            = param_1 * 12;
        cb                                             = *(void (**)(s32, s32, s32))((u8 *) iVar2 + 0x2c);
        iVar5                                          = (Unk1 *) ((u8 *) iVar2 + 0x150 + off);
        if (cb != 0) {
            cb(1, param_1, *(s16 *) ((u8 *) iVar2 + param_1 * 8 + 0x184));
        }
        func_020c4eb4(data_02154ca0 + 4, iVar5->unk_04);
        iVar5->unk_04 = 0;
        v             = *(s32 *) (data_02154ca0 + off + 0x134);
        if (v != 0) {
            func_020c4d84(v);
        }
        iVar2 = (Unk2 *) (data_02154ca0 + 0x30 + param_1 * 84);
        func_0207e76c(iVar2->unk_4c, data_02154ca0 + 0x30);
        off           = (u32) param_1 * 12;
        iVar2->unk_4c = 0;
        t             = data_0212db74[param_1];
        func_0207e3b0(*(s32 *) (data_02154ca0 + off + 0x158), t);
        func_0207e40c(*(s32 *) (data_02154ca0 + off + 0x158), t);
        return 1;
    }
    return 0;
}
