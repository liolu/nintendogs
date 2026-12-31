/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2e8];
    s32 unk_2e8;
    s32 unk_2ec;
    s32 unk_2f0;
    u8 pad_2f4[0x180];
    s32 unk_474;
    u8 pad_478[0x378];
    s32 unk_7f0;
    s32 unk_7f4;
    s32 unk_7f8;
} Obj;

extern void func_0206e0d4(s32 *a, s32 *b);
extern void func_01ff810c(s32 *a, u8 *b, s32 *c);
extern void func_02069634(u8 *a, u8 *b, s32 *c);
extern s32 func_020695f0(u8 *a, s32 *b);
extern s32 func_020280f8(u8 *a);
extern void func_01ff832c(s32 a, u8 *b, s32 *c, s32 *d);
extern s32 func_02009e0c(u8 *a, s32 *b);
extern void func_01ff89d0(s32 *a);
extern void func_02069504(s32 *a, s32 *b, s32 *c);
extern void func_01ff838c(u8 *a, s32 *b, s32 *c, s32 *d, s32 e, s32 f);
extern void func_01ff8894(s32 *a, u8 *b, u8 *c);

void func_01ffa0f4(s32 unused, s32 *o) {
    u8 *s;
    s32 L[34];
    s32 x;
    s32 r6;
    s32 ret;
    s32 v;

    s = data_027c0408;
    func_0206e0d4(o, &L[0]);
    x = (s8) s[0xac];
    switch (x) {
        case 0:
        case 1:
        case 10:
        case 11:
        case 12:
        case 13:
        case 19:
        case 20:
        case 23:
        case 24:
            goto L474;
        default:
            goto L1ac;
    }

L1ac:
    func_01ff810c(o, s + 0x1e0, o);
    {
        s32 c                = o[11];
        s32 b                = o[10];
        s32 a                = o[9];
        ((Obj *) s)->unk_2e8 = a;
        ((Obj *) s)->unk_2ec = b;
        ((Obj *) s)->unk_2f0 = c;
    }
    {
        s32 c = o[5];
        s32 b = o[4];
        s32 a = o[3];
        L[15] = a;
        L[16] = b;
        L[17] = c;
    }
    func_02069634(s + 0x3cc, s + 0x2e8, &L[12]);
    x = (s8) s[0xae];
    switch (x) {
        case 0:
            goto L228;
        case 1:
            goto L384;
        case 2:
            goto L3b8;
        case 3:
            goto L3ec;
        case 4:
            goto L260;
        case 5:
            goto L29c;
        case 6:
            goto L30c;
        default:
            goto L3ec;
    }

L228:
    r6  = func_020695f0(s + 0x1a4, &L[12]);
    ret = func_020280f8(s);
    if (r6 >= ret) {
        goto L3ec;
    }
    func_01ff832c(ret - r6, s + 0x1a4, &L[12], &L[12]);
    goto L3ec;

L260:
    r6  = func_020695f0(s + 0x1a4, &L[12]);
    ret = func_020280f8(s) << 2;
    if (r6 >= ret) {
        goto L3ec;
    }
    func_01ff832c(ret - r6, s + 0x1a4, &L[12], &L[12]);
    goto L3ec;

L29c:
    r6  = func_020695f0(s + 0x18c, &L[12]);
    ret = func_020280f8(s);
    if (r6 < ret) {
        func_01ff832c(ret - r6, s + 0x18c, &L[12], &L[12]);
    }
    r6  = func_020695f0(s + 0x1a4, &L[12]);
    ret = func_020280f8(s) << 2;
    if (r6 < ret) {
        func_01ff832c(ret - r6, s + 0x1a4, &L[12], &L[12]);
    }
    goto L3ec;

L30c:
    r6  = func_020695f0(s + 0x18c, &L[12]);
    ret = func_020280f8(s);
    if (r6 > -ret) {
        func_01ff832c(-(r6 + ret), s + 0x18c, &L[12], &L[12]);
    }
    r6  = func_020695f0(s + 0x1a4, &L[12]);
    ret = func_020280f8(s) << 2;
    if (r6 < ret) {
        func_01ff832c(ret - r6, s + 0x1a4, &L[12], &L[12]);
    }
    goto L3ec;

L384:
    if (func_02009e0c(s + 0x18c, &L[12]) == 0) {
        goto L3ec;
    }
    func_01ff832c(func_020280f8(s) << 3, s + 0x18c, &L[12], &L[12]);
    goto L3ec;

L3b8:
    if (func_02009e0c(s + 0x18c, &L[12]) != 0) {
        goto L3ec;
    }
    func_01ff832c(-(func_020280f8(s) << 3), s + 0x18c, &L[12], &L[12]);

L3ec:
    func_01ff89d0(&L[12]);
    func_02069504(&L[12], &L[15], &L[18]);
    func_01ff89d0(&L[18]);
    func_02069504(&L[18], &L[12], &L[15]);
    o[0] = L[12];
    o[1] = L[13];
    o[2] = L[14];
    o[3] = L[15];
    o[4] = L[16];
    o[5] = L[17];
    o[6] = L[18];
    o[7] = L[19];
    o[8] = L[20];
    func_01ff810c(o, s + 0x210, o);

L474:
    v = ((Obj *) s)->unk_474;
    func_01ff838c(s + 0x4e4, o, &L[0], o, (s32) (((s64) v * 0x802 + 0x800) >> 12), (s32) (((s64) v * 0x7fe + 0x800) >> 12));
    {
        s32 c = L[11];
        s32 b = L[10];
        s32 a = L[9];
        o[9]  = a;
        o[10] = b;
        o[11] = c;
    }
    func_0206e0d4(o, (s32 *) (s + 0x4e4));
    if ((s8) s[0xae] == 0) {
        func_01ff810c(o, s + 0x1e0, &L[21]);
        {
            s32 c                = L[32];
            s32 b                = L[31];
            s32 a                = L[30];
            ((Obj *) s)->unk_2e8 = a;
            ((Obj *) s)->unk_2ec = b;
            ((Obj *) s)->unk_2f0 = c;
        }
        {
            s32 c                = L[23];
            s32 b                = L[22];
            s32 a                = L[21];
            ((Obj *) s)->unk_7f0 = a;
            ((Obj *) s)->unk_7f4 = b;
            ((Obj *) s)->unk_7f8 = c;
        }
    } else {
        func_01ff8894(o, s + 0x1e0, s + 0x2e8);
    }
}
