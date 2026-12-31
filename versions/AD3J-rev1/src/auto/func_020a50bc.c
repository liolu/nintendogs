/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9c34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xdcc];
    u32 unk_dcc;
} Unk2;

typedef struct {
    u8 pad_0[0x34d4];
    u32 unk_34d4;
    u32 unk_34d8;
    u32 unk_34dc;
    u8 pad_34e0[0x44];
    s16 unk_3524;
    s16 unk_3526;
    u32 unk_3528;
    u32 unk_352c;
    u32 unk_3530;
    u32 unk_3534;
    u8 pad_3538[0x1390];
} Unk1;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u32 unk_ac;
    u8 pad_b0[0x4];
    s32 unk_b4;
    s32 unk_b8;
    u8 pad_bc[0x4];
    u32 unk_c0;
    u8 pad_c4[0x9dc];
    u32 unk_1aa0;
    u8 pad_1aa4[0x2a08];
    u32 unk_34ac;
    u8 pad_34b0[0x4];
    u32 unk_34b4;
    u8 pad_34b8[0x10];
    u32 unk_34c8;
    u8 pad_34cc[0x14];
    u32 unk_34e0;
    u8 pad_34e4[0x8];
    u32 unk_34ec;
    u8 pad_34f0[0x1390];
} Obj;

extern u8 *data_02153740;
extern u32 data_0213f98c[];
extern void func_020b85bc(void);
extern void func_0206dfbc(s32 a, u8 *b, s32 c);
extern void func_020b5288(void);
extern void func_020a8f58(void);
extern void func_020b50fc(s32 a, u8 *b, u8 **c, s32 d);
extern void func_020b8248(s32 a, u8 *b);
extern void func_020aa310(u8 *a);
extern void func_020b94dc(s32 a);
extern void func_020b83b0(void);

void func_020a50bc(s32 param_1) {
    Unk1 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_0213f98c[param_1];
    ((Obj *) data_02153740)->unk_34ac = 0;
    ((Obj *) data_02153740)->unk_34b4 = 0;
    base                              = (Unk1 *) data_02153740;
    func_020b85bc();
    base->unk_3524 = -1;
    base->unk_3526 = -1;
    base->unk_3528 = 0;
    base->unk_352c = 0;
    base->unk_3530 = 0;
    base->unk_3534 = 0;
    base->unk_34d4 = 0;
    base->unk_34d8 = 0;
    base->unk_34dc = 0;
    {
        volatile u16 z0 = 0;
        func_0206dfbc(z0, data_02153740 + 0xc4, 0x888);
    }
    func_020b5288();
    func_020a8f58();
    ((Obj *) data_02153740)->unk_34e0 |= 0xffffffff;
    ((Obj *) data_02153740)->unk_b4   = -1;
    ((Obj *) data_02153740)->unk_b8   = param_1;
    ((Obj *) data_02153740)->unk_c0   = (u32) iVar2;
    ((Obj *) data_02153740)->unk_34c8 = 0;
    {
        Unk2 *p11    = (Unk2 *) (data_02153740 + 0xf000);
        p11->unk_dcc = 1;
        func_020b50fc(0x18, (u8 *) p11, &data_02153740, 1);
    }
    if (((Obj *) data_02153740)->unk_a8 != 1) {
        func_020b8248(0x18, data_02153740);
        func_020aa310(data_02153740 + 0x3c98);
    }
    func_020b94dc(2);
    func_020b83b0();
    ((Obj *) data_02153740)->unk_1aa0 = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_02153740 + 0xc4);
    ((Obj *) data_02153740)->unk_ac   = 1;
    ((Obj *) data_02153740)->unk_34ec = 1;
}
