/* compiler: 1.2/base */
/* func_0205225c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

extern s32 func_0202282c(u8 *p, u32 b);
extern s32 func_02031648(u8 *p);
extern s32 func_0203fa8c(s32 a);
extern s32 func_0202ae4c(u8 *p);
extern void func_020399d8(u8 *p, u32 a);
extern s32 func_02022964(u8 *p, s32 a);
extern s32 func_0205314c(u8 *p, u32 a, u32 b);

s32 func_02051f3c(Obj *param_1, u32 param_2) {
    s32 iVar1;
    s32 iv;
    s32 iv2;
    s32 fl;
    u32 nv;
    u32 t;
    u16 bit;

    iVar1 = func_0202282c((u8 *) param_1, param_2);
    if (iVar1 == 0) {
        goto R0;
    }
    if (iVar1 == 1) {
        goto R1;
    }
    if (iVar1 != 2) {
        goto RET0;
    }
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    t              = (u16) ((nv << 16) >> 30);
    switch (t) {
        case 0:
            goto C20;
        case 1:
            goto C21;
        case 2:
            goto C22;
        case 3:
            goto C23;
        default:
            goto RET0;
    }
C20:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 1) != 0) {
        goto NZa;
    }
    return func_0202ae4c((u8 *) param_1);
NZa:
    if (iv == 0) {
        return 0;
    }
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    bit            = (u16) ((nv << 16) >> 31);
    if (bit == 0) {
        goto Aa;
    }
    if (bit != 1) {
        goto RZa;
    }
    goto Ba;
Aa:
    func_020399d8((u8 *) param_1, 0x278);
    return 1;
Ba:
    func_020399d8((u8 *) param_1, 0x279);
    return 1;
RZa:
    return 0;
C21:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 8) != 0) {
        goto NZa2;
    }
    return func_0202ae4c((u8 *) param_1);
NZa2:
    if (iv == 0) {
        return 0;
    }
    func_020399d8((u8 *) param_1, 0x28f);
    return 1;
C22:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 0x10) != 0) {
        goto NZa3;
    }
    return func_0202ae4c((u8 *) param_1);
NZa3:
    if (iv == 0) {
        return 0;
    }
    iv2              = func_02022964((u8 *) param_1, iv);
    param_1->unk_484 = iv2;
    func_020399d8((u8 *) param_1, 0x295);
    return 1;
C23:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 0x40) != 0) {
        goto NZa4;
    }
    return func_0202ae4c((u8 *) param_1);
NZa4:
    if (iv == 0) {
        return 0;
    }
    func_020399d8((u8 *) param_1, 0x2fd);
    return 1;
R1:
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    t              = (u16) ((((u32) (u16) nv) * 3u) >> 16);
    if (t == 0) {
        goto T0b;
    }
    if (t == 1) {
        goto T1b;
    }
    if (t != 2) {
        goto RET0;
    }
    goto T2b;
T0b:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 1) != 0) {
        goto NZb;
    }
    return func_0202ae4c((u8 *) param_1);
NZb:
    if (iv == 0) {
        return 0;
    }
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    bit            = (u16) ((nv << 16) >> 31);
    if (bit == 0) {
        goto Ab;
    }
    if (bit != 1) {
        goto RZb;
    }
    goto Bb;
Ab:
    func_020399d8((u8 *) param_1, 0x278);
    return 1;
Bb:
    func_020399d8((u8 *) param_1, 0x279);
    return 1;
RZb:
    return 0;
T1b:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 0x10) != 0) {
        goto NZb1;
    }
    return func_0202ae4c((u8 *) param_1);
NZb1:
    if (iv == 0) {
        return 0;
    }
    iv2              = func_02022964((u8 *) param_1, iv);
    param_1->unk_484 = iv2;
    func_020399d8((u8 *) param_1, 0x295);
    return 1;
T2b:
    return func_0205314c((u8 *) param_1, param_2, 0);
R0:
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    t              = (u16) ((((u32) (u16) nv) * 3u) >> 16);
    if (t == 0) {
        goto T0c;
    }
    if (t == 1) {
        goto T1c;
    }
    if (t != 2) {
        goto RET0;
    }
    goto T2c;
T0c:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 1) != 0) {
        goto NZc;
    }
    return func_0202ae4c((u8 *) param_1);
NZc:
    if (iv == 0) {
        return 0;
    }
    nv             = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = nv;
    bit            = (u16) ((nv << 16) >> 31);
    if (bit == 0) {
        goto Ac;
    }
    if (bit != 1) {
        goto RZc;
    }
    goto Bc;
Ac:
    func_020399d8((u8 *) param_1, 0x278);
    return 1;
Bc:
    func_020399d8((u8 *) param_1, 0x279);
    return 1;
RZc:
    return 0;
T1c:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 0x10) != 0) {
        goto NZc1;
    }
    return func_0202ae4c((u8 *) param_1);
NZc1:
    if (iv == 0) {
        return 0;
    }
    iv2              = func_02022964((u8 *) param_1, iv);
    param_1->unk_484 = iv2;
    func_020399d8((u8 *) param_1, 0x295);
    return 1;
T2c:
    iv = func_02031648((u8 *) param_1);
    fl = func_0203fa8c(iv);
    if ((fl & 0x40) != 0) {
        goto NZc2;
    }
    return func_0202ae4c((u8 *) param_1);
NZc2:
    if (iv == 0) {
        return 0;
    }
    func_020399d8((u8 *) param_1, 0x2fd);
    return 1;
RET0:
    return 0;
}
