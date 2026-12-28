/* compiler: 1.2/base */
/* func_020eb780 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_021337c4[];

typedef struct {
    u8 unk_00[0x50];
    s32 unk_4c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x180];
    s16 unk_174;
} Obj;

extern void func_0208f4a0(u8 *a, s32 b);
extern void func_0208f370(s32 a);
extern void func_0207e68c(s32 a, u8 *b);
extern void func_0207e2d0(s32 a, s32 b);
extern void func_0207e32c(s32 a, s32 b);

s32 func_020eba6c(s32 param_1) {
    Unk1 *iVar5;
    s32 off;
    Unk2 *iVar2;
    void (*cb)(s32, s32, s32);
    s32 t;
    s32 v;

    if (((Obj *) data_0215bd68)->unk_174 != param_1) {
        *(u32 *) (data_0215bd68 + param_1 * 4 + 0x184) = 0;
        iVar2                                          = (Unk2 *) data_0215bd68;
        off                                            = param_1 * 12;
        cb                                             = *(void (**)(s32, s32, s32))((u8 *) iVar2 + 0x2c);
        iVar5                                          = (Unk1 *) ((u8 *) iVar2 + 0x15c + off);
        if (cb != 0) {
            cb(1, param_1, *(s16 *) ((u8 *) iVar2 + param_1 * 8 + 0x190));
        }
        func_0208f4a0(data_0215bd68 + 4, iVar5->unk_04);
        iVar5->unk_04 = 0;
        v             = *(s32 *) (data_0215bd68 + off + 0x140);
        if (v != 0) {
            func_0208f370(v);
        }
        iVar2 = (Unk2 *) (data_0215bd68 + 0x30 + param_1 * 0x58);
        func_0207e68c(iVar2->unk_4c, data_0215bd68 + 0x30);
        off           = (u32) param_1 * 12;
        iVar2->unk_4c = 0;
        t             = data_021337c4[param_1];
        func_0207e2d0(*(s32 *) (data_0215bd68 + off + 0x164), t);
        func_0207e32c(*(s32 *) (data_0215bd68 + off + 0x164), t);
        return 1;
    }
    return 0;
}
