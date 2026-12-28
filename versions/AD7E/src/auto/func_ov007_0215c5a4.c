/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov007_0215e6ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02160c44[];

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    s16 unk_30;
    s16 unk_32;
    s32 unk_34;
    u8 unk_38[0xc];
    u16 unk_44;
    u16 unk_46;
} Obj;

extern void func_ov007_0215d314(void);
extern void func_ov007_0215cf0c(void);
extern void func_ov007_0215c30c(void);
extern s32 func_020ab374(u8 *);
extern void func_020ab81c(void *, u8 *);
extern u16 func_020aadb4(void);
extern u8 func_020aadc4(void *, u32, u16 *);
extern s32 func_020ab2ac(void *, u8 *, s16 *);
extern u8 *func_020abc08(void);

void func_ov007_0215c5a4(u8 *param_1) {
    u8 auStack_18[2];
    s16 sStack_16;
    u16 asStack_14[2];
    s32 iVar5;
    u32 uVar7;
    u32 uVar6;
    u16 uVar4;
    u16 v;
    Unk1 *piVar1;
    u32 six;
    u32 zero;

    iVar5 = func_020ab374(param_1);
    if (iVar5 == 0) {
        return;
    }
    iVar5 = ((Obj *) data_ov007_02160c40)->unk_2c;
    if (iVar5 == 1) {
        goto b1;
    }
    if (iVar5 == 2) {
        goto b2;
    }
    if (iVar5 == 3) {
        goto b3;
    }
    return;
b1:
    func_020ab81c(func_ov007_0215d314, auStack_18);
    return;
b2:
    ((Obj *) data_ov007_02160c40)->unk_44 = 0;
    ((Obj *) data_ov007_02160c40)->unk_46 = 0x65;
    uVar7                                 = 1;
    uVar4                                 = func_020aadb4();
    uVar6                                 = uVar4;
    if (uVar6 == 0x8000) {
        v = 3;
        goto J;
    }
    if (uVar6 == 0) {
        v = 21;
        goto J;
    }
    if ((uVar6 & 1) == 0) {
        do {
            uVar7 = (u16) (uVar7 + 1);
            if (uVar7 > 0x10) {
                v = 22;
                goto J;
            }
        } while (((1u << (uVar7 - 1)) & uVar6) == 0);
    }
    func_020aadc4(func_ov007_0215cf0c, uVar7, asStack_14);
    v = asStack_14[0];
J:
    if (v == 22) {
        if (((Obj *) data_ov007_02160c40)->unk_34 == 1) {
            return;
        }
        ((Obj *) data_ov007_02160c40)->unk_34 = 1;
        ((Obj *) data_ov007_02160c40)->unk_30 = (s16) v;
        ((Obj *) data_ov007_02160c40)->unk_32 = 0x1e;
        return;
    }
    if (v == 2) {
        return;
    }
    if (((Obj *) data_ov007_02160c40)->unk_34 == 1) {
        return;
    }
    ((Obj *) data_ov007_02160c40)->unk_34 = 1;
    ((Obj *) data_ov007_02160c40)->unk_30 = v;
    ((Obj *) data_ov007_02160c40)->unk_32 = 0x1e;
    return;
b3: {
    u8 *pb = data_ov007_02160c44;
    six    = 6;
    zero   = 0;
    pb[0]  = 3;
    pb[1]  = (u8) six;
    pb[2]  = (u8) zero;
}
    iVar5 = func_020ab2ac(func_ov007_0215c30c, data_ov007_02160c44, &sStack_16);
    if (iVar5 == 0) {
        return;
    }
    piVar1                                = (Unk1 *) func_020abc08();
    ((Obj *) data_ov007_02160c40)->unk_44 = piVar1->unk_36;
}
