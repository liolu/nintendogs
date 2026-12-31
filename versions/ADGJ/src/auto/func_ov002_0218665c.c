/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218ba7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0x87];
    u16 unk_12c;
    u8 pad_12e[0x8b6];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} T3;

extern s32 func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_02042cd0(u8 *p);
extern s32 func_02042d0c(u8 *p);
extern s32 func_02042d48(u8 *p);

void func_ov002_0218665c(u8 *p) {
    u8 *q;

    switch (((Obj *) p)->unk_a4) {
        case 5:
            *(T3 *) (p + 0x3d8) = *(T3 *) (p + 0x278);
            p[0xb1]             = 9;
            func_02042cd0(p);
            return;
        case 4:
            func_02042d0c(p);
            return;
        case 3:
            func_02042d48(p);
            return;
        case 2:
            goto L2;
        case 0:
        case 1:
            goto Ltail;
        default:
            goto done;
    }
L2:
    q                   = ((Unk1 *) data_021554c8)->unk_1c;
    *(T3 *) (p + 0x3d8) = *(T3 *) (q + 0x30);
    func_02047bf8(p, 2, 0x10);
    p[0xb1] = 9;
    p[0xb0] = 1;
    return;
Ltail:
    if (((Obj *) p)->unk_12c != 0) {
        u32 two             = 2;
        p[0xb0]             = 2;
        *(T3 *) (p + 0x3d8) = *(T3 *) (p + 0x278);
        func_02047bf8(p, two, 4);
        func_02047bf8(p, 3, ((data_02138589[*(u16 *) (((Obj *) p)->unk_9e4) * 100] + 2) << 16) >> 16);
        return;
    }
    {
        u32 zz              = 0;
        p[0xb0]             = 0;
        q                   = ((Unk1 *) data_021554c8)->unk_1c;
        *(T3 *) (p + 0x3d8) = *(T3 *) (q + 0x30);
        func_02047bf8(p, 2, zz);
    }
    func_02047bf8(p, 3, 0);
done:;
}
