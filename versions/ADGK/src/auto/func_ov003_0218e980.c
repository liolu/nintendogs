/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021908e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x92];
    u16 unk_11e;
    u8 unk_120[0x8c8];
    u8 *unk_9e8;
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} T3;

extern s32 func_0203999c(u8 *p, u32 a, u32 b);
extern s32 func_02034978(u8 *p);
extern s32 func_020349b4(u8 *p);
extern s32 func_020349f0(u8 *p);

void func_ov003_0218e980(u8 *p) {
    u8 *q;

    switch (((Obj *) p)->unk_8b) {
        case 5:
            *(T3 *) (p + 0x3b4) = *(T3 *) (p + 0x278);
            p[152]              = 9;
            func_02034978(p);
            return;
        case 4:
            func_020349b4(p);
            return;
        case 3:
            func_020349f0(p);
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
    q                   = ((Unk1 *) data_0215ca54)->unk_1c;
    *(T3 *) (p + 0x3b4) = *(T3 *) (q + 0x30);
    func_0203999c(p, 2, 0x10);
    p[152] = 9;
    p[151] = 1;
    return;
Ltail:
    if (((Obj *) p)->unk_11e != 0) {
        u32 two             = 2;
        p[151]              = 2;
        *(T3 *) (p + 0x3b4) = *(T3 *) (p + 0x278);
        func_0203999c(p, two, 4);
        func_0203999c(p, 3, ((data_0213e6a5[*(u16 *) (((Obj *) p)->unk_9e8) * 100] + 2) << 16) >> 16);
        return;
    }
    {
        u32 zz              = 0;
        p[151]              = 0;
        q                   = ((Unk1 *) data_0215ca54)->unk_1c;
        *(T3 *) (p + 0x3b4) = *(T3 *) (q + 0x30);
        func_0203999c(p, 2, zz);
    }
    func_0203999c(p, 3, 0);
done:;
}
