/* compiler: 1.2/base */
/* func_ov028_0215d28c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u8 unk_26[0x2];
    s32 unk_28;
    u8 unk_2c[0xc];
    u16 unk_38;
    u16 unk_3a;
} Obj;

extern void func_ov028_0215d0b4();

u32 func_020aadb4(void);
u32 func_020aadc4(u8 *a, u32 b, u16 *c);
void func_020aad64(u32 a, u32 b);
u32 func_020aaf78(u8 *a, u16 *b);

u32 func_ov028_0215d0ec(u16 *param_1) {
    u16 local_10;
    u16 asStack_e[3];
    u32 uVar9;
    u32 res;
    u32 r;
    u16 sVar1;
    u16 uVar2;
    Unk1 *o;

    sVar1 = param_1[1];
    if (sVar1 != 0) {
        uVar2 = param_1[0];
        r     = ((Obj *) data_ov028_0215ddf0)->unk_28;
        if (r == 1) {
            return r;
        }
        ((Obj *) data_ov028_0215ddf0)->unk_28 = 1;
        ((Obj *) data_ov028_0215ddf0)->unk_24 = sVar1;
        o                                     = (Unk1 *) data_ov028_0215ddf0;
        o->unk_26                             = uVar2;
        return (u32) (u8 *) o;
    }
    sVar1 = param_1[4];
    if (((Obj *) data_ov028_0215ddf0)->unk_3a > param_1[5]) {
        ((Obj *) data_ov028_0215ddf0)->unk_3a = param_1[5];
        ((Obj *) data_ov028_0215ddf0)->unk_38 = sVar1;
    }
    uVar9 = (u16) (sVar1 + 1);
    r     = func_020aadb4();
    if (r == 0x8000) {
        res = 3;
        goto join;
    }
    if (r == 0) {
        res = 21;
        goto join;
    }
    if (!((1u << (uVar9 - 1)) & r)) {
        do {
            uVar9 = (u16) (uVar9 + 1);
            if (uVar9 > 16) {
                res = 22;
                goto join;
            }
        } while (!((1u << (uVar9 - 1)) & r));
    }
    r   = func_020aadc4((u8 *) func_ov028_0215d0ec, uVar9, &local_10);
    res = local_10;
join:
    if (res == 22) {
        func_020aad64(((Obj *) data_ov028_0215ddf0)->unk_38, *(u32 *) data_ov028_0215ddf0);
        return func_020aaf78((u8 *) func_ov028_0215d0b4, asStack_e);
    }
    if (res == 2) {
        return r;
    }
    if (((Obj *) data_ov028_0215ddf0)->unk_28 == 1) {
        return (u32) &data_ov028_0215ddf0;
    }
    ((Obj *) data_ov028_0215ddf0)->unk_28 = 1;
    o                                     = (Unk1 *) data_ov028_0215ddf0;
    o->unk_24                             = res;
    o                                     = (Unk1 *) data_ov028_0215ddf0;
    o->unk_26                             = 0x1e;
    return (u32) (u8 *) o;
}
