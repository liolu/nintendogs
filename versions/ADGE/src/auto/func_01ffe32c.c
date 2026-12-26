/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x5c];
    u8 *unk_5c;
    u8 *unk_60;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 a, b, c;
} V3;
typedef struct {
    s16 id;
    u16 unk_02;
    u8 *res;
    u32 x;
} Ent;
extern u8 *data_027c0b64;
extern s32 func_01ffe3b8(u8 *a, u32 b, s32 c);
extern void func_01ffe4a0(u8 *a, u8 *b, u8 *c, s32 d);
extern void func_0206ccc0(u8 *a, u8 *b);

s32 func_01ffe32c(u8 *m, u32 b, s32 i) {
    Unk1 *lr;
    s32 res;
    u8 *d;
    s32 k;
    lr  = (Unk1 *) (((Obj *) data_027c0b64)->unk_1c);
    k   = *(s32 *) (*(u8 **) (lr->unk_5c + (s16) i * 12 + 4) + 8);
    d   = lr->unk_60 + i * 0x30;
    res = func_01ffe3b8(m, b, i);
    if (k < 0x1000) {
        func_01ffe4a0(d, m, m, k);
    }
    func_0206ccc0(m + 0x28, d);
    *(V3 *) (d + 0x24) = *(V3 *) (m + 0x4c);
    return res;
}
