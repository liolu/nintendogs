/* compiler: 1.2/base */
/* func_0208dbc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x34];
    u32 unk_44;
    u32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x24];
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x2];
    u16 unk_32;
    u16 unk_34;
    u16 unk_36;
    u8 unk_38[0x230];
    u32 unk_268;
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
} Obj;

u32 func_02003844(u8 *p, s32 n);
void func_020fea6c(u8 *p);
u32 func_0200348c(u8 *p, s32 n);
void func_020ae080(u32 a, u32 b);
void func_020c6ab8(u8 *p);
void func_0200668c(u32 a, u32 b);
void func_020fd7f0(void);

u8 *func_020fd6c8(u8 *param_1) {
    s32 m;
    Obj *obj;
    s32 i;
    Unk1 *q;
    s32 j;
    s32 k;

    obj                 = (Obj *) ((u8 *) func_02003844(param_1, 0x278));
    *(u16 *) (u8 *) obj = 0;
    obj->unk_02         = 0;
    func_020fea6c((u8 *) obj + 4);
    obj->unk_28 = func_0200348c(param_1, 0xc800);
    func_020ae080(obj->unk_28, 0x49464348);
    i           = 0;
    obj->unk_2c = 0;
    obj->unk_32 = 0;
    obj->unk_34 = 0;
    obj->unk_36 = 0;
    q           = (Unk1 *) ((u8 *) obj + 56);
    j           = 0;
    do {
        func_020c6ab8((u8 *) q);
        q->unk_44 = j;
        i         = i + 1;
        q->unk_48 = j;
        q         = (Unk1 *) ((u8 *) q + 76);
    } while (i < 4);
    q = (Unk1 *) ((u8 *) obj + 360);
    k = 0;
    j = 0;
    do {
        *(u16 *) (u8 *) q = 0;
        q->unk_02         = 0;
        q->unk_04         = 0;
        q->unk_08         = 0;
        j                 = j + 1;
        q->unk_0c         = 0;
        q                 = (Unk1 *) ((u8 *) q + 16);
    } while (j < 4);
    q = (Unk1 *) ((u8 *) obj + 424);
    m = 0;
    do {
        *(u16 *) (u8 *) q = 0xffff;
        q->unk_02         = 0;
        q->unk_04         = 0;
        q->unk_08         = 0;
        m                 = (s16) (m + 1);
        q                 = (Unk1 *) ((u8 *) q + 12);
    } while (m < 16);
    obj->unk_268 = 0;
    obj->unk_270 = 0;
    obj->unk_26c = 0;
    obj->unk_274 = 0;
    func_0200668c(7, (u32) func_020fd7f0);
    *(u32 *) &data_021569c4 = (u32) (u8 *) obj;
    return (u8 *) obj;
}
